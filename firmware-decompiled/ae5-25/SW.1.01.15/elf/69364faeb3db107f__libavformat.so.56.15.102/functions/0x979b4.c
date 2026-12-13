// 功能：功能未能确认；可见对 avio_feof 的调用。
// 名称：FUN_000979b4
// 地址：0x979b4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

bool FUN_000979b4(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x14)) {
    return false;
  }
  iVar1 = avio_feof(*(undefined4 *)(param_1 + 4));
  return iVar1 != 0;
}
