// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __lxstat，使用字符串 "/run/systemd/system/"，返回处理结果。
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
