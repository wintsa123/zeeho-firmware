// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：SSL_get_finished
// 地址：0x33ae4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

size_t SSL_get_finished(SSL *s,void *buf,size_t count)

{
  int iVar1;
  size_t sVar2;

  iVar1 = s->mac_flags;
  sVar2 = 0;
  if (iVar1 != 0) {
    sVar2 = *(uint *)(iVar1 + 0x180);
    if (sVar2 <= count) {
      count = sVar2;
    }
    memcpy(buf,(void *)(iVar1 + 0x100),count);
  }
  return sVar2;
}
