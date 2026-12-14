// 功能：复合设备绑定：分配 composite_dev 并初始化函数/字符串链表，调用 composite_dev_prepare、驱动 bind 回调与描述符配置，失败时 __composite_unbind 回滚。
// 名称：composite_bind
// 地址：0xc05d0b18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int composite_bind(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;

  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar3 == (int *)0x0) {
    iVar4 = -0xc;
  }
  else {
    piVar3[0xe] = (int)(piVar3 + 0xe);
    *piVar3 = param_1;
    *(int **)(param_1 + 0x84) = piVar3;
    piVar3[0xf] = (int)(piVar3 + 0xe);
    piVar3[0x10] = (int)(piVar3 + 0x10);
    piVar3[0x11] = (int)(piVar3 + 0x10);
    iVar4 = composite_dev_prepare(param_2 + -0x28,piVar3);
    if (((iVar4 == 0) && (iVar4 = (**(code **)(param_2 + -0x14))(piVar3), -1 < iVar4)) &&
       ((-1 < (int)((uint)*(byte *)(piVar3 + 9) << 0x1f) ||
        (iVar4 = composite_os_desc_req_prepare(piVar3,*(undefined4 *)(param_1 + 0x18)), iVar4 == 0))
       )) {
      puVar8 = *(undefined4 **)(param_2 + -0x24);
      sVar2 = *(short *)((int)piVar3 + 0x2d);
      uVar5 = puVar8[1];
      uVar7 = puVar8[2];
      uVar9 = puVar8[3];
      *(undefined4 *)((int)piVar3 + 0x25) = *puVar8;
      *(undefined4 *)((int)piVar3 + 0x29) = uVar5;
      *(undefined4 *)((int)piVar3 + 0x2d) = uVar7;
      sVar6 = *(short *)((int)piVar3 + 0x31);
      *(undefined4 *)((int)piVar3 + 0x31) = uVar9;
      cVar1 = *(char *)((int)piVar3 + 0x35);
      *(undefined2 *)((int)piVar3 + 0x35) = *(undefined2 *)(puVar8 + 4);
      if (sVar2 != 0) {
        *(short *)((int)piVar3 + 0x2d) = sVar2;
      }
      if (*(short *)((int)piVar3 + 0x2f) != 0) {
        *(short *)((int)piVar3 + 0x2f) = *(short *)((int)piVar3 + 0x2f);
      }
      if (sVar6 == 0) {
        sVar6 = 0x409;
      }
      *(short *)((int)piVar3 + 0x31) = sVar6;
      if (cVar1 != '\0') {
        *(char *)((int)piVar3 + 0x35) = cVar1;
      }
      if (*(char *)((int)piVar3 + 0x33) != '\0') {
        *(char *)((int)piVar3 + 0x33) = *(char *)((int)piVar3 + 0x33);
      }
      if ((char)piVar3[0xd] != '\0') {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd];
      }
      if (((int)((uint)*(byte *)(param_2 + -0x18) << 0x1f) < 0) &&
         (*(char *)((int)piVar3 + 0x35) == '\0')) {
        dev_warn(*piVar3 + 0x38,"userspace failed to provide iSerialNumber\n");
      }
      _dev_info(*piVar3 + 0x38,"%s ready\n",*(undefined4 *)(param_2 + -0x28));
      return 0;
    }
    __composite_unbind(param_1,0);
  }
  return iVar4;
}
