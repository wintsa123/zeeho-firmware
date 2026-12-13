// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003feedc
// 地址：0x3feedc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003feedc(undefined4 *param_1,ushort param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = 0x13;
  uVar2 = 9;
  do {
    if (*(ushort *)(&DAT_42280005 + uVar2 * 8) == (param_2 & 0x3ff)) {
      pcVar1 = *(code **)(uVar2 * 8 + 0x42280009);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*param_1);
      }
      if ((-1 < (int)((uint)_DAT_17780001 << 0x1b)) &&
         ((int)((uint)*(byte *)(uVar2 * 8 + 0x42280008) << 0x1d) < 0)) {
        (*_DAT_52700001)(0);
      }
      return;
    }
    if (*(ushort *)(&DAT_42280005 + uVar2 * 8) < (param_2 & 0x3ff)) {
      uVar4 = uVar2 + 1 & 0xffff;
    }
    else {
      uVar3 = uVar2;
    }
    uVar2 = uVar4 + uVar3 >> 1;
  } while (uVar4 < uVar3);
  thunk_EXT_FUN_b4031004(param_1);
  return;
}
