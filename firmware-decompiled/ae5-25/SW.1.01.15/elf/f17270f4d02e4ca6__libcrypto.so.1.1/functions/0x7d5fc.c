// 功能：实现 BIO_indent：处理相关业务逻辑；调用 BIO_puts，根据条件分支处理，包含循环遍历，返回处理结果。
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
