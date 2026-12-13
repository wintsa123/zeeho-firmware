// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc5c 处的操作。
// 名称：FUN_00056a5c
// 地址：0x56a5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056a5c(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc5c) != 0) {
    FUN_0005618c();
  }
  iVar1 = (*DAT_00075880)(param_2,4);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(param_1 + 0xc5c) = param_2;
  *(int *)(param_1 + 0xc60) = iVar1;
  return 0;
}
