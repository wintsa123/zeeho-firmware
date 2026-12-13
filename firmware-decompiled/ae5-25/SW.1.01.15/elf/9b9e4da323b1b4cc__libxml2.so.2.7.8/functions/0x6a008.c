// 功能：功能未能确认；可见对 close、xmlNanoFTPQuit 的调用。
// 名称：xmlNanoFTPClose
// 地址：0x6a008
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0xa0) != -1) {
      close(*(int *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x9c) != -1) {
      xmlNanoFTPQuit(param_1);
      close(*(int *)(param_1 + 0x9c));
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
    }
    xmlNanoFTPFreeCtxt(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
