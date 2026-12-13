// 功能：功能未能确认；可见循环处理逻辑。
// 名称：OPENSSL_cleanse
// 地址：0x65f94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_cleanse(void *ptr,size_t len)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;

  if (6 < len) {
    uVar2 = len - 4;
    for (; puVar1 = ptr, ((uint)ptr & 3) != 0; ptr = (void *)((int)ptr + 1)) {
      *(undefined1 *)ptr = 0;
      uVar2 = uVar2 - 1;
    }
    do {
      len = uVar2;
      ptr = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = ptr;
      uVar2 = len - 4;
    } while (3 < len);
  }
  if (len != 0) {
    do {
      *(undefined1 *)ptr = 0;
      bVar3 = len != 0;
      len = len - 1;
      ptr = (undefined4 *)((int)ptr + 1);
    } while (bVar3 && len != 0);
  }
  return;
}
