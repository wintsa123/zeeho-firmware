// 功能：QCA6125 补丁 0x2833e，用第二参数的低 10 位查有序表，命中且 +4 回调非空时经函数指针分派，未命中时转入原处理。
// 名称：FUN_000ed9be
// 地址：0xed9be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2833e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ed9be(undefined4 *param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = _DAT_000285cc;
  uVar6 = 0;
  uVar5 = 0x13;
  uVar4 = 9;
  do {
    uVar1 = *(ushort *)(_DAT_000285cc + uVar4 * 8);
    if (uVar1 == (param_2 & 0x3ff)) {
      pcVar3 = *(code **)(uVar4 * 8 + _DAT_000285cc + 4);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(*param_1);
      }
      if ((-1 < (int)((uint)*_DAT_000285dc << 0x1b)) &&
         ((int)((uint)*(byte *)(uVar4 * 8 + iVar2 + 3) << 0x1d) < 0)) {
        (*(code *)*_DAT_000285d8)(0);
      }
      return;
    }
    if (uVar1 < (param_2 & 0x3ff)) {
      uVar6 = uVar4 + 1 & 0xffff;
    }
    else {
      uVar5 = uVar4;
    }
    uVar4 = uVar6 + uVar5 >> 1;
  } while (uVar6 < uVar5);
  func_0x00055644(param_1);
  return;
}
