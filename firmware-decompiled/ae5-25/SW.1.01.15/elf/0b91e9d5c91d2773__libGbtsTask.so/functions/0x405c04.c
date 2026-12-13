// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00405c04
// 地址：0x405c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00405c04(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)*(ushort *)((2 - ((param_1 & 0x3ffff) >> 0x10)) * 2 + -0x3a1fffd8) *
          (uint)*(ushort *)((7 - ((param_1 & 0xffffff) >> 0x15)) * 2 + -0x3a1fffd8);
  iVar3 = 8;
  if (uVar2 < 0x1000000) {
    if (0xffff < uVar2) {
      iVar3 = 0;
      uVar2 = uVar2 >> 8;
    }
  }
  else {
    iVar3 = -8;
    uVar2 = uVar2 >> 0x10;
  }
  uVar4 = iVar3 + 4;
  uVar2 = uVar2 * *(ushort *)((7 - ((param_1 & 0x1fffff) >> 0x12)) * 2 + 0x25e0029);
  if (uVar2 < 0x1000000) {
    if (0xffff < uVar2) {
      uVar4 = iVar3 - 4;
      uVar2 = uVar2 >> 8;
    }
  }
  else {
    uVar4 = iVar3 - 0xc;
    uVar2 = uVar2 >> 0x10;
  }
  if ((DAT_025e0001 == 0) || ((param_1 & 0x3ffffff) >> 0x19 == 0)) {
    uVar1 = _DAT_025e0027;
  }
  else {
    if (10 < DAT_025e0001 - 10) {
      (*pcRam00000001)(0,&DAT_0ca00000,1,0x85,param_4);
      thunk_EXT_FUN_b4031000();
    }
    uVar1 = *(ushort *)((0x14 - (uint)DAT_025e0001) * 2 + 0x25e0011);
  }
  uVar5 = uVar4 + 8;
  uVar2 = uVar2 * uVar1;
  if ((param_1 & 0xffff) < 0x100) {
    if (uVar2 < 0xf0670100) goto LAB_00405cd4;
  }
  else {
    if (0xf06700ff < uVar2) {
      uVar5 = uVar4 - 8;
      uVar2 = uVar2 >> 0x10;
      goto LAB_00405cd4;
    }
    if (uVar2 < 0x10000) goto LAB_00405cd4;
  }
  uVar2 = uVar2 >> 8;
  uVar5 = uVar4;
LAB_00405cd4:
  uVar2 = uVar2 * (param_1 & 0xffff);
  if (-1 < (int)uVar5) {
    return uVar2 >> (uVar5 & 0xff);
  }
  if ((uVar2 < 0x10000000) && (((uVar2 < 0x100000 || (-5 < (int)uVar5)) && (-0xd < (int)uVar5)))) {
    return uVar2 << (-uVar5 & 0xff);
  }
  return 0xffffffff;
}
