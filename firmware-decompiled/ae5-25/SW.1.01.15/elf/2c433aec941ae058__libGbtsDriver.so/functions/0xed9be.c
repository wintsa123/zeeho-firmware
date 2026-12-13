// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed9be
// 地址：0xed9be
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ed9be(undefined4 *param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar2 = 0x13;
  uVar1 = 9;
  do {
    if (*(ushort *)(&UNK_0005737c + uVar1 * 8) == (param_2 & 0x3ff)) {
      if (*(code **)(&UNK_00057380 + uVar1 * 8) != (code *)0x0) {
        (**(code **)(&UNK_00057380 + uVar1 * 8))(*param_1);
      }
      if ((-1 < (int)((uint)get_check_suc << 0x1b)) &&
         ((int)((uint)(byte)(&DAT_0005737f)[uVar1 * 8] << 0x1d) < 0)) {
        (*(code *)0x121374)(0);
      }
      return;
    }
    if (*(ushort *)(&UNK_0005737c + uVar1 * 8) < (param_2 & 0x3ff)) {
      uVar3 = uVar1 + 1 & 0xffff;
    }
    else {
      uVar2 = uVar1;
    }
    uVar1 = uVar3 + uVar2 >> 1;
  } while (uVar3 < uVar2);
  thunk_EXT_FUN_1004eada(param_1);
  return;
}
