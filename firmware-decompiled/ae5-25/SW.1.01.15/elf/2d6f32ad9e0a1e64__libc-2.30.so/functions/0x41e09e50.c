// 功能：实现 monstartup：处理相关业务逻辑；调用 calloc、__write_nocancel、VectorUnsignedToFloat、VectorSignedToFloat、profil，使用字符串 "monstartup: out of memory "，并访问全局量 DAT_41e617c0，根据条件分支处理。
// 名称：monstartup
// 地址：0x41e09e50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void monstartup(u_long __lowpc,u_long __highpc)

{
  uint uVar1;
  void *pvVar2;
  uint extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;

  DAT_41e617c0 = __lowpc & 0xfffffffc;
  DAT_41e617c4 = __highpc + 3 & 0xfffffffc;
  uVar5 = DAT_41e617c4 - DAT_41e617c0;
  uVar1 = uVar5 * 3;
  DAT_41e617b0 = uVar5 >> 1;
  uVar4 = DAT_41e617b0 + 3 & 0xfffffffc;
  DAT_41e617cc = 2;
  DAT_41e617d0 = 3;
  if (uVar1 < 5000) {
    iVar3 = 600;
    DAT_41e617bc = 0x32;
  }
  else {
    DAT_41e617bc = uVar1 / 100;
    if (uVar1 < 0x6400064) {
      iVar3 = DAT_41e617bc * 0xc;
    }
    else {
      iVar3 = 0xc00000;
      DAT_41e617bc = 0x100000;
    }
  }
  DAT_41e617a8 = uVar4;
  DAT_41e617b8 = iVar3;
  DAT_41e617c8 = uVar5;
  pvVar2 = calloc(DAT_41e617b0 + uVar4 + iVar3,1);
  if (pvVar2 == (void *)0x0) {
    __write_nocancel(2,"monstartup: out of memory\n",0x1a);
    DAT_41e617a0 = 2;
    DAT_41e617b4 = pvVar2;
  }
  else {
    DAT_41e617a4 = (ushort *)(iVar3 + (int)pvVar2);
    DAT_41e63518 = extraout_r1;
    if (uVar5 <= uVar4) {
      DAT_41e63518 = 0x10000;
    }
    DAT_41e617ac = (int)DAT_41e617a4 + uVar4;
    DAT_41e617b4 = pvVar2;
    *(undefined4 *)((int)pvVar2 + 8) = 0;
    if (uVar4 < uVar5) {
      fVar6 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      DAT_41e63518 = (uint)((fVar6 / fVar7) * 65536.0);
    }
    if (DAT_41e617a0 != 2) {
      profil(DAT_41e617a4,DAT_41e617a8,DAT_41e617c0,DAT_41e63518);
      DAT_41e617a0 = 0;
      return;
    }
  }
  return;
}
