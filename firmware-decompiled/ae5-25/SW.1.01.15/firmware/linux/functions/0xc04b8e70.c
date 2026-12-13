// 功能：功能未能确认；可见对 fasync_helper 的调用。
// 名称：fsnotify_fasync
// 地址：0xc04b8e70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_fasync(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = fasync_helper();
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
