// 功能：功能未能确认；可见对 WHIRLPOOL_BitUpdate 的调用。
// 名称：WHIRLPOOL_Update
// 地址：0x1589e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int WHIRLPOOL_Update(WHIRLPOOL_CTX *c,void *inp,size_t bytes)

{
  void *inp_00;
  void *pvVar1;
  uint uVar2;

  if (0xfffffff < bytes) {
    uVar2 = bytes + 0xf0000000;
    inp_00 = inp;
    do {
      pvVar1 = (void *)((int)inp_00 + 0x10000000);
      WHIRLPOOL_BitUpdate(c,inp_00,0x80000000);
      inp_00 = pvVar1;
    } while (pvVar1 != (void *)((uVar2 & 0xf0000000) + 0x10000000 + (int)inp));
    bytes = bytes & 0xfffffff;
    inp = (void *)((int)inp + (uVar2 & 0xf0000000) + 0x10000000);
  }
  if (bytes == 0) {
    return 1;
  }
  WHIRLPOOL_BitUpdate(c,inp,bytes << 3);
  return 1;
}
