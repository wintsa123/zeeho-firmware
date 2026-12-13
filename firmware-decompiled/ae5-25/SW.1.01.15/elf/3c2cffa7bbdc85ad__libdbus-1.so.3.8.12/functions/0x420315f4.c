// 功能：功能未能确认；可见对 __lxstat 的调用。
// 名称：FUN_420315f4
// 地址：0x420315f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_420315f4(void)

{
  int iVar1;
  stat sStack_60;

  iVar1 = __lxstat(3,"/run/systemd/system/",&sStack_60);
  return -1 < iVar1 && (sStack_60.st_mode & 0xf000) == 0x4000;
}
