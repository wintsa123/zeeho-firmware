// 功能：QCA6125 补丁 0x2f066，从输入位段计算反向表索引，将两项相乘并按指数和范围限制进行移位换算。
// 名称：FUN_000f46e6
// 地址：0xf46e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2f066 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f46e6(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)*(ushort *)((2 - ((param_1 & 0x3ffff) >> 0x10)) * 2 + _DAT_0002f380 + 0x28) *
          (uint)*(ushort *)((7 - ((param_1 & 0xffffff) >> 0x15)) * 2 + _DAT_0002f380 + 0x28);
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
  uVar2 = uVar2 * *(ushort *)((7 - ((param_1 & 0x1fffff) >> 0x12)) * 2 + _DAT_0002f380 + 0x28);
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
  if ((*_DAT_0002f384 == 0) || ((param_1 & 0x3ffffff) >> 0x19 == 0)) {
    uVar1 = *(ushort *)(_DAT_0002f380 + 0x26);
  }
  else {
    if (10 < *_DAT_0002f384 - 10) {
      (*(code *)*_DAT_0002f38c)(0,_DAT_0002f388,1,0x85,param_4);
      func_0x000553f8();
    }
    uVar1 = *(ushort *)((0x14 - (uint)*_DAT_0002f384) * 2 + _DAT_0002f380 + 0x10);
  }
  uVar5 = uVar4 + 8;
  uVar2 = uVar2 * uVar1;
  if ((param_1 & 0xffff) < 0x100) {
    if (uVar2 < _DAT_0002f390) goto LAB_0002f136;
  }
  else {
    if (_DAT_0002f390 <= uVar2) {
      uVar5 = uVar4 - 8;
      uVar2 = uVar2 >> 0x10;
      goto LAB_0002f136;
    }
    if (uVar2 < 0x10000) goto LAB_0002f136;
  }
  uVar2 = uVar2 >> 8;
  uVar5 = uVar4;
LAB_0002f136:
  uVar2 = uVar2 * (param_1 & 0xffff);
  if (-1 < (int)uVar5) {
    return uVar2 >> (uVar5 & 0xff);
  }
  if ((uVar2 < 0x10000000) && (((uVar2 < 0x100000 || (-5 < (int)uVar5)) && (-0xd < (int)uVar5)))) {
    return uVar2 << (-uVar5 & 0xff);
  }
  return 0xffffffff;
}
