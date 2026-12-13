// 功能：功能未能确认；可见对 avpriv_lock_avformat、avpriv_unlock_avformat 的调用。
// 名称：FUN_00070220
// 地址：0x70220
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00070220(void)

{
  avpriv_lock_avformat();
  avpriv_unlock_avformat();
  return;
}
