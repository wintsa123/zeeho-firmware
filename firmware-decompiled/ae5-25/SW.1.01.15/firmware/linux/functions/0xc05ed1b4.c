// 功能：传统类探测：遍历驱动支持地址，跳过地址冲突与已占用项，用探测回调确认设备存在后创建 i2c_client，并打印类实例化弃用提示。
// 名称：i2c_detect
// 地址：0xc05ed1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int i2c_detect(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  ushort *puVar4;
  uint uVar5;
  char acStack_54 [22];
  undefined2 uStack_3e;

  puVar4 = (ushort *)param_2[0x19];
  if (param_2[0x18] == 0 || puVar4 == (ushort *)0x0) {
    return 0;
  }
  iVar1 = 0;
  if ((*(uint *)(param_1 + 4) != 0x100) && (iVar1 = 0, (*param_2 & *(uint *)(param_1 + 4)) != 0)) {
    iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x18) = param_1;
      uVar5 = (uint)*puVar4;
      if (uVar5 == 0xfffe) {
LAB_c05ed2d0:
        iVar2 = 0;
      }
      else {
        while( true ) {
          *(short *)(iVar1 + 2) = (short)uVar5;
          if (0x6f < uVar5 - 8) break;
          iVar2 = i2c_check_addr_busy(param_1,uVar5);
          if ((iVar2 == 0) && (iVar2 = i2c_default_probe(param_1,uVar5), iVar2 != 0)) {
            __memzero(acStack_54,0x2c);
            uStack_3e = (short)uVar5;
            iVar2 = (*(code *)param_2[0x18])(iVar1,acStack_54);
            if (iVar2 == 0) {
              if (acStack_54[0] == '\0') {
                dev_err(param_1 + 0x38,"%s detection function provided no name for 0x%x\n",
                        param_2[7],uVar5);
              }
              else {
                if (*(int *)(param_1 + 4) << 0x17 < 0) {
                  dev_warn(param_1 + 0x38,
                           "This adapter will soon drop class based instantiation of devices. Please make sure client 0x%02x gets instantiated by other means. Check \'Documentation/i2c/instantiating-devices\' for details.\n"
                           ,uStack_3e);
                }
                iVar2 = i2c_new_device(param_1,acStack_54);
                if (iVar2 == 0) {
                  dev_err(param_1 + 0x38,"Failed creating %s at 0x%02x\n",acStack_54,uStack_3e);
                }
                else {
                  puVar3 = (uint *)param_2[0x1b];
                  param_2[0x1b] = iVar2 + 0x15cU;
                  *(uint **)(iVar2 + 0x15c) = param_2 + 0x1a;
                  *(uint **)(iVar2 + 0x160) = puVar3;
                  *puVar3 = iVar2 + 0x15cU;
                }
              }
            }
            else if (iVar2 != -0x13) goto LAB_c05ed2c2;
          }
          puVar4 = puVar4 + 1;
          uVar5 = (uint)*puVar4;
          if (uVar5 == 0xfffe) goto LAB_c05ed2d0;
          param_1 = *(int *)(iVar1 + 0x18);
        }
        dev_warn(param_1 + 0x38,"Invalid probe address 0x%02x\n",uVar5);
        iVar2 = -0x16;
      }
LAB_c05ed2c2:
      kfree(iVar1);
      return iVar2;
    }
    iVar1 = -0xc;
  }
  return iVar1;
}
