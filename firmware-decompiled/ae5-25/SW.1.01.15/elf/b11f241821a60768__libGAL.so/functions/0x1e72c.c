// 功能：实现 gco2D_SetStateArrayI32：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e7d8，根据条件分支处理，包含循环遍历。
// 名称：gco2D_SetStateArrayI32
// 地址：0x1e72c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetStateArrayI32(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  DAT_00055520 = DAT_00055520 + 1;
  if ((param_3 != 0 && param_4 != 0) && (param_2 - 0x10003U < 2)) {
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x6d);
    if ((iVar1 != 1) || (iVar1 = gcoHAL_IsFeatureAvailable(0,0xba), iVar1 == 1)) {
      uVar5 = 0xfffffff3;
      goto LAB_0001e7d8;
    }
    if (param_4 == 0xc) {
      uVar3 = 0;
      do {
        if (uVar3 < 9) {
          if (0xffff < *(int *)(param_3 + uVar3 * 4) + 0x8000U) goto LAB_0001e7ee;
        }
        else {
          if (0x1ffffff < *(int *)(param_3 + uVar3 * 4) + 0x1000000U) {
LAB_0001e7ee:
            uVar5 = 0xffffffef;
            goto LAB_0001e7d8;
          }
          if (uVar3 == 0xb) goto code_r0x0001e7ac;
        }
        uVar3 = uVar3 + 1;
      } while( true );
    }
  }
  uVar5 = 0xffffffff;
  goto LAB_0001e7d8;
code_r0x0001e7ac:
  puVar4 = (undefined4 *)(param_3 + -4);
  if (param_2 == 0x10003) {
    param_1 = param_1 + 0x1924;
  }
  else {
    param_1 = param_1 + 0x1954;
  }
  puVar2 = (undefined4 *)(param_1 + -4);
  do {
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4;
  } while (puVar4 != (undefined4 *)(param_3 + 0x2c));
  uVar5 = 0;
LAB_0001e7d8:
  gcoOS_DebugStatus2Name(uVar5);
  DAT_00055520 = DAT_00055520 + 1;
  return uVar5;
}
