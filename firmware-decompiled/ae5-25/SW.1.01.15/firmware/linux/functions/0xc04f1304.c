// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：yaffs_check_ff
// 地址：0xc04f1304
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_check_ff(int param_1,int param_2)

{
  char *pcVar1;

  if (param_2 != 0) {
    pcVar1 = (char *)(param_1 - 1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != -1) {
        return 0;
      }
    } while (param_1 + ~(uint)pcVar1 + param_2 != 0);
  }
  return 1;
}
