// 功能：功能未能确认；可见对 avpriv_lock_avformat、avpriv_unlock_avformat 的调用。
// 名称：FUN_00070230
// 地址：0x70230
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00070230(void)

{
  avpriv_lock_avformat();
  avpriv_unlock_avformat();
  return;
}
