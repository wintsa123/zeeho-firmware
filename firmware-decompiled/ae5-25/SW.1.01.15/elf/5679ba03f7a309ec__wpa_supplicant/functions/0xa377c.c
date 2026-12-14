// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92，使用字符串 "s.tmp"，根据条件分支处理，返回处理结果。
// 名称：FUN_000a377c
// 地址：0xa377c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a377c(int *param_1,int param_2)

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
