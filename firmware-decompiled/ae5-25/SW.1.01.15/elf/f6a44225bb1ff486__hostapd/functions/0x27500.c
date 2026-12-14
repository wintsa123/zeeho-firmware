// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00027500
// 地址：0x27500
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00027500(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1 - *param_2;
  iVar1 = param_1[1] - param_2[1];
  if (iVar1 < 0) {
    iVar2 = iVar2 + -1;
    iVar1 = iVar1 + 1000000;
  }
  if (0x1e < iVar2) {
    return true;
  }
  if (iVar2 == 0x1e) {
    return 0 < iVar1;
  }
  return false;
}
