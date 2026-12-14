// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00091e80、FUN_00092ac0，操作全局量 LAB_00092ea0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092e44
// 地址：0x92e44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00092e44(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;

  while( true ) {
    if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
      return -1;
    }
    if ((*param_2 & 0xffffffef) == 4) {
      iVar1 = FUN_00091e80(param_2);
      if (((int)((uint)*(ushort *)((int)param_2 + 0x32) << 0x19) < 0) &&
         ((short)param_2[0xc] != -0x19)) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        iVar1 = FUN_00092ac0(param_1,param_2);
        return iVar1;
      }
    }
    else {
      iVar1 = 0;
    }
    uVar2 = *param_2;
    if (0x12 < (int)uVar2) break;
    if (9 < (int)uVar2) goto LAB_00092ea0;
    if (uVar2 != 0xffffffff) {
      if (uVar2 < 10) {
        return 0;
      }
      return iVar1;
    }
    param_2 = (uint *)param_2[6];
  }
  if (uVar2 == 0x13) {
    return 0;
  }
  if (uVar2 != 0x14) {
    return iVar1;
  }
LAB_00092ea0:
  uVar2 = param_2[6];
  while( true ) {
    if (uVar2 == 0) {
      return iVar1;
    }
    iVar1 = FUN_00092e44(param_1,uVar2);
    if (iVar1 != 0) break;
    uVar2 = *(uint *)(uVar2 + 0x20);
    iVar1 = 0;
  }
  return iVar1;
}
