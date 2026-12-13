// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed8c8
// 地址：0xed8c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ed8c8(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 uVar7;

  uVar1 = *param_1;
  uVar2 = 0;
  uVar5 = 0x13;
  uVar4 = 9;
  uVar6 = uVar1 & 0x3ff;
  while (*(ushort *)(&UNK_0005737c + uVar4 * 8) != uVar6) {
    if (*(ushort *)(&UNK_0005737c + uVar4 * 8) < uVar6) {
      uVar2 = uVar4 + 1 & 0xffff;
    }
    else {
      uVar5 = uVar4;
    }
    uVar4 = uVar2 + uVar5 >> 1;
    if (uVar5 <= uVar2) {
      thunk_EXT_FUN_1004ea40(param_1);
      return;
    }
  }
  iVar3 = (*(code *)0x746553)();
  if ((iVar3 == 0) || (-1 < (int)((uint)(byte)(&DAT_0005737f)[uVar4 * 8] << 0x1e))) {
    if (((char)param_1[1] == (&DAT_0005737e)[uVar4 * 8]) || ((&DAT_0005737e)[uVar4 * 8] == -1)) {
      if (((&DAT_0005737f)[uVar4 * 8] & 1) == 0) {
        FUN_000d0010(param_1,0x19af0);
        (*(code *)0x1b82)(0,0x10);
        return;
      }
      if (((*(code **)(&UNK_00057380 + uVar4 * 8) != (code *)0x0) &&
          ((**(code **)(&UNK_00057380 + uVar4 * 8))(param_1),
          -1 < (int)((uint)get_check_suc << 0x1b))) &&
         ((int)((uint)(byte)(&DAT_0005737f)[uVar4 * 8] << 0x1d) < 0)) {
        (*(code *)0x121374)(0);
      }
      goto LAB_000ed998;
    }
    uVar7 = 0x12;
  }
  else {
    uVar7 = 0xc;
  }
  (*(code *)0x10d3)(0x10);
  (*(code *)0x121374)(uVar7,uVar1);
LAB_000ed998:
  (*(code *)0x3b)(param_1);
  return;
}
