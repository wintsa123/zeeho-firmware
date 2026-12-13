// 功能：功能未能确认；可见对 BIO_puts 的调用。
// 名称：BIO_indent
// 地址：0x7d5fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_indent(BIO *b,int indent,int max)

{
  int iVar1;
  uint uVar2;

  uVar2 = indent & ~(indent >> 0x1f);
  if (max <= (int)uVar2) {
    uVar2 = max;
  }
  do {
    if (uVar2 == 0) {
      return 1;
    }
    iVar1 = BIO_puts(b," ");
    uVar2 = uVar2 - 1;
  } while (iVar1 == 1);
  return 0;
}
