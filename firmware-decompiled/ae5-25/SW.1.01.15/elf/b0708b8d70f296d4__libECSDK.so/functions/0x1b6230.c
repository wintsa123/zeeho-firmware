// 功能：实现 BIO_clear_flags：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。
// 名称：BIO_clear_flags
// 地址：0x1b6230
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_clear_flags(BIO *b,int flags)

{
  b->flags = b->flags & ~flags;
  return;
}
