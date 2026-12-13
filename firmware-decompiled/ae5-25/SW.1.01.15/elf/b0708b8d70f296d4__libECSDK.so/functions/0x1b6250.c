// 功能：功能未能确认。
// 名称：BIO_set_callback
// 地址：0x1b6250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_set_callback(BIO *b,callback *callback)

{
  b->callback = (_func_745 *)callback;
  return;
}
