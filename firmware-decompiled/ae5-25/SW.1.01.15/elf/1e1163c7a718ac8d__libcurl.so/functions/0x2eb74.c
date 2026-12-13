// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb60 处的操作。
// 名称：FUN_0002eb74
// 地址：0x2eb74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002eb74(int param_1)

{
  int iVar1;

  iVar1 = FUN_000495b4(param_1,"User-Agent",10);
  if (iVar1 != 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb60));
    *(undefined4 *)(param_1 + 0xb60) = 0;
  }
  return 0;
}
