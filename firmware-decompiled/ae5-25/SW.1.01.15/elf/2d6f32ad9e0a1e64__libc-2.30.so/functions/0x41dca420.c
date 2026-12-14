// 功能：实现 rindex：处理相关业务逻辑；调用 UnsignedSaturate、LZCOUNT，操作全局量 LAB_41dca49a，根据条件分支处理，包含循环遍历。
// 名称：rindex
// 地址：0x41dca420
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * rindex(char *__s,int __c)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  puVar6 = (uint *)0x0;
  uVar7 = __c & 0xff;
  while (((uint)__s & 7) != 0) {
    uVar8 = *(uint *)__s;
    if ((byte)uVar8 == uVar7) {
      puVar6 = (uint *)__s;
    }
    __s = (char *)((int)__s + 1);
    if ((byte)uVar8 == 0) {
      return (char *)puVar6;
    }
  }
  uVar7 = uVar7 | uVar7 << 8;
  uVar7 = uVar7 | uVar7 << 0x10;
  uVar8 = 0;
  do {
    puVar9 = (uint *)__s;
    __s = (char *)(puVar9 + 2);
    uVar10 = *puVar9;
    uVar11 = puVar9[1];
    uVar1 = UnsignedSaturate(1 - (uVar10 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar10 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar10 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar10 >> 0x18),8);
    uVar12 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar1 = UnsignedSaturate(1 - (uVar11 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar11 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar11 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar11 >> 0x18),8);
    uVar5 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar10 = uVar10 ^ uVar7;
    uVar11 = uVar11 ^ uVar7;
    uVar1 = UnsignedSaturate(1 - (uVar10 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar10 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar10 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar10 >> 0x18),8);
    uVar10 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    uVar1 = UnsignedSaturate(1 - (uVar11 & 0xff),8);
    uVar2 = UnsignedSaturate(1 - (uVar11 >> 8 & 0xff),8);
    uVar3 = UnsignedSaturate(1 - (uVar11 >> 0x10 & 0xff),8);
    uVar4 = UnsignedSaturate(1 - (uVar11 >> 0x18),8);
    uVar11 = CONCAT13((char)uVar4,CONCAT12((char)uVar3,CONCAT11((char)uVar2,(char)uVar1)));
    if (uVar12 != 0) {
LAB_41dca49a:
      uVar10 = uVar10 & (uVar12 ^ uVar12 - 1);
      if (uVar10 != 0) {
        puVar6 = (uint *)((int)__s + -8);
        uVar8 = uVar10;
      }
      if (uVar8 != 0) {
        puVar6 = (uint *)((int)puVar6 + (0x20U - LZCOUNT(uVar8) >> 3));
      }
      return (char *)puVar6;
    }
    if (uVar10 != 0) {
      uVar8 = uVar10;
      puVar6 = puVar9;
    }
    if (uVar5 != 0) {
      __s = (char *)(puVar9 + 3);
      uVar10 = uVar11;
      uVar12 = uVar5;
      goto LAB_41dca49a;
    }
    if (uVar11 != 0) {
      puVar6 = puVar9 + 1;
      uVar8 = uVar11;
    }
  } while( true );
}
