// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，使用字符串 "p12_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028c82
// 地址：0x28c82
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00028c82(int param_1,int param_2)

{
  int iVar1;
  int local_10;
  int local_c;

  local_c = param_2 / 2;
  if ((param_2 == 0) || (*(char *)(param_2 + -1 + param_1) != '\0')) {
    local_c = local_c + 1;
  }
  iVar1 = FUN_00029df8(local_c,"p12_utl.c",0x5c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 2) {
      *(undefined1 *)(iVar1 + (local_10 >> 1)) = *(undefined1 *)(param_1 + 1 + local_10);
    }
    *(undefined1 *)(local_c + -1 + iVar1) = 0;
  }
  return iVar1;
}
