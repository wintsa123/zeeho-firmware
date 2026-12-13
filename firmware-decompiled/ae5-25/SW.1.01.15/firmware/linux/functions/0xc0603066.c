// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：sp_ahash_init
// 地址：0xc0603066
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_init(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 0x5c) != '\0') {
    *(undefined1 *)(iVar2 + 0x5c) = 0;
    *(undefined4 *)(iVar2 + 0x98) = 0;
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    uVar3 = *(uint *)(iVar2 + 0x48);
    if (uVar3 == 0x10003) {
      puVar1 = *(undefined4 **)(iVar2 + 0x7c);
      *puVar1 = 0x67e6096a;
      puVar1[1] = 0x8c9bcf3;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 8) = 0x85ae67bb;
      *(undefined4 *)(iVar4 + 0xc) = 0x3ba7ca84;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 0x10) = 0x72f36e3c;
      *(undefined4 *)(iVar4 + 0x14) = 0x2bf894fe;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 0x18) = 0x3af54fa5;
      *(undefined4 *)(iVar4 + 0x1c) = 0xf1361d5f;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 0x20) = 0x7f520e51;
      *(undefined4 *)(iVar4 + 0x24) = 0xd182e6ad;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 0x28) = 0x8c68059b;
      *(undefined4 *)(iVar4 + 0x2c) = 0x1f6c3e2b;
      iVar4 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar4 + 0x30) = 0xabd9831f;
      *(undefined4 *)(iVar4 + 0x34) = 0x6bbd41fb;
      iVar2 = *(int *)(iVar2 + 0x7c);
      *(undefined4 *)(iVar2 + 0x38) = 0x19cde05b;
      *(undefined4 *)(iVar2 + 0x3c) = 0x79217e13;
    }
    else {
      if (uVar3 < 0x10004) {
        if (uVar3 == 0) {
          **(undefined4 **)(iVar2 + 0x7c) = 0x67452301;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 4) = 0xefcdab89;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 8) = 0x98badcfe;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0xc) = 0x10325476;
          return 0;
        }
        if (uVar3 == 3) {
          **(undefined4 **)(iVar2 + 0x7c) = 0x67e6096a;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 4) = 0x85ae67bb;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 8) = 0x72f36e3c;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0xc) = 0x3af54fa5;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0x10) = 0x7f520e51;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0x14) = 0x8c68059b;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0x18) = 0xabd9831f;
          *(undefined4 *)(*(int *)(iVar2 + 0x7c) + 0x1c) = 0x19cde05b;
          return 0;
        }
      }
      if (*(int *)(iVar2 + 0x84) != 0) {
        __memzero(*(undefined4 *)(iVar2 + 0x7c),*(int *)(iVar2 + 0x84));
      }
    }
  }
  return 0;
}
