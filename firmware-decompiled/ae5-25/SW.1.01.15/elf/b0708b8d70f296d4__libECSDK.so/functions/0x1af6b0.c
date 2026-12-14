// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af540，操作全局量 DAT_003624dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_001af6b0
// 地址：0x1af6b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af6b0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_3 == 0 || param_2 == 0) || (param_4 == 0 || param_5 == 0)) {
    return 1;
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_2;
  param_1[5] = 0;
  iVar2 = (*DAT_003624dc)(param_2 << 4);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    param_1[4] = 0;
    return 1;
  }
  if (0 < param_2) {
    iVar3 = 0;
    while( true ) {
      iVar1 = iVar3 * 0x10;
      iVar3 = iVar3 + 1;
      FUN_001af540(iVar2 + iVar1,0x1af62d);
      if (param_2 == iVar3) break;
      iVar2 = *param_1;
    }
  }
  return 0;
}
