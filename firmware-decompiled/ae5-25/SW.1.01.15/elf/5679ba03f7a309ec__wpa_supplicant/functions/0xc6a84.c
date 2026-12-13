// 功能：功能未能确认；函数体调用了 FUN_00024f92。
// 名称：FUN_000c6a84
// 地址：0xc6a84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c6a84(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int *local_10;
  int local_c;

  local_10 = param_1;
  local_c = param_2;
  FUN_00024f92(&local_10);
  iVar1 = (int)local_10 - *param_1;
  pcVar2 = (char *)(local_c - param_1[1]);
  if ((int)pcVar2 < 0) {
    iVar1 = iVar1 + -1;
    pcVar2 = "s.tmp" + (int)(pcVar2 + 1);
  }
  return iVar1 * 1000 + (int)pcVar2 / 1000;
}
