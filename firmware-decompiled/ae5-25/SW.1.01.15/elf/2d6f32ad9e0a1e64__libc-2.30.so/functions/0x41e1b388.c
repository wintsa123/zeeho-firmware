// 功能：实现 inet_nsap_addr：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：inet_nsap_addr
// 地址：0x41e1b388
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint inet_nsap_addr(char *__cp,uchar *__buf,int __len)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = 0;
  while( true ) {
    while( true ) {
      uVar4 = (uint)(byte)*__cp;
      if (uVar4 == 0) {
        return uVar3;
      }
      if (__len == uVar3) {
        return uVar3;
      }
      bVar8 = 0x2a < uVar4;
      if (uVar4 != 0x2b) {
        bVar8 = uVar4 != 0x2e;
      }
      if (bVar8 && (uVar4 != 0x2b && uVar4 != 0x2f)) break;
      __cp = __cp + 1;
    }
    uVar3 = uVar3 + 1;
    if ((*__cp & 0x80U) != 0) {
      return 0;
    }
    uVar4 = (uint)*(byte *)(*(int *)((undefined *)0x10 + iVar5) + uVar4 * 4);
    uVar2 = *(ushort *)(*(int *)((undefined *)0x14 + iVar5) + uVar4 * 2);
    if ((uVar2 & 0x1000) == 0) break;
    if (uVar4 - 0x30 < 10) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0x37;
    }
    if ((byte)__cp[1] == 0) {
      return 0;
    }
    bVar1 = *(byte *)(*(int *)((undefined *)0x10 + iVar5) + (uint)(byte)__cp[1] * 4);
    uVar2 = *(ushort *)(*(int *)((undefined *)0x14 + iVar5) + (uint)bVar1 * 2);
    if ((uVar2 & 0x1000) == 0) {
      return uVar2 & 0x1000;
    }
    if (bVar1 - 0x30 < 10) {
      cVar6 = '0';
    }
    else {
      cVar6 = '7';
    }
    *__buf = bVar1 - cVar6 | (byte)(((int)((uVar4 - iVar7) * 0x10000000) >> 0x1c) << 4);
    __buf = __buf + 1;
    __cp = __cp + 2;
  }
  return uVar2 & 0x1000;
}
