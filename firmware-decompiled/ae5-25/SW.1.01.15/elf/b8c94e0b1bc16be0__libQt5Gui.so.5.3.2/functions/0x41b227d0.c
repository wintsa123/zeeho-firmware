// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b227d0
// 地址：0x41b227d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b227d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2[1];
  iVar1 = param_1[1];
  iVar3 = iVar2;
  if (iVar2 < iVar1) {
    iVar3 = iVar1;
  }
  if (iVar2 + param_2[2] < param_1[2] + iVar1) {
    iVar3 = (param_1[2] + iVar1) - iVar3;
  }
  else {
    iVar3 = (iVar2 + param_2[2]) - iVar3;
  }
  param_1[2] = iVar3;
  if (*param_1 < *param_2) {
    *param_1 = *param_2;
  }
  if (iVar1 < param_2[1]) {
    param_1[1] = param_2[1];
  }
  param_1[6] = param_1[6] + param_2[6];
  param_1[10] = param_1[10] & 0xf0000000U |
                ((param_1[10] << 4) >> 4) + ((param_2[10] << 4) >> 4) & 0xfffffffU;
  return;
}
