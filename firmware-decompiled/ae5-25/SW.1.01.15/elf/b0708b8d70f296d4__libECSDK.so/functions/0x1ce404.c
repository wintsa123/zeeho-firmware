// 功能：实现 BUF_reverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：BUF_reverse
// 地址：0x1ce404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BUF_reverse(uchar *out,uchar *in,size_t siz)

{
  uchar uVar1;
  uchar *puVar2;
  uchar *puVar4;
  uchar *puVar3;

  if (in == (uchar *)0x0) {
    if (siz >> 1 != 0) {
      puVar2 = out;
      puVar4 = out + (siz - 1);
      do {
        uVar1 = *puVar4;
        *puVar4 = *puVar2;
        puVar3 = puVar2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar3;
        puVar4 = puVar4 + -1;
      } while (out + (siz >> 1) != puVar3);
      return;
    }
  }
  else if (siz != 0) {
    puVar2 = out + siz;
    puVar4 = in;
    do {
      puVar3 = puVar4 + 1;
      puVar2 = puVar2 + -1;
      *puVar2 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != in + siz);
    return;
  }
  return;
}
