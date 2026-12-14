// 功能：处理 EEPROM 完成结果，复位或推进操作状态，并通过 0x80554e0 的回调表通知上层，偏移 4 指向 0x8032994。
// 名称：FUN_08031cc4
// 地址：0x8031cc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08031cc4(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;

  iVar3 = FUN_08036100();
  if (iVar3 == 3) {
    DAT_20006fee = 0;
    DAT_20006fed = 3;
    DAT_20006ffa = 0;
    DAT_20006fec = 1;
  }
  else {
    uVar1 = (undefined1)iVar3;
    switch(DAT_20006ffa) {
    case 1:
      if (iVar3 == 0) {
        DAT_20006fec = 1;
        DAT_20006fee = 0;
        DAT_20006ffa = 0;
        DAT_20006fed = 0;
        if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
          (**(code **)(_DAT_20006fe8 + 4))();
        }
      }
      else {
        DAT_20006fee = 0;
        DAT_20006fed = 5;
        DAT_20006ffa = 0;
        DAT_20006fec = 1;
        if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
          (**(code **)(_DAT_20006fe8 + 4))();
        }
      }
      break;
    case 2:
      FUN_0802028c(_DAT_20006ffc,&DAT_20007004 + _DAT_20007002,_DAT_20007000);
      DAT_20006fee = 0;
      DAT_20006ffa = 0;
      DAT_20006fec = 1;
      DAT_20006fed = uVar1;
      if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
        (**(code **)(_DAT_20006fe8 + 4))();
      }
      break;
    case 3:
      if (iVar3 == 0) {
        _DAT_20007004 = _DAT_20006ff0;
        DAT_20007006 = 0x23;
        uVar4 = ~((uint)_DAT_20006ff0 + (uint)(_DAT_20006ff0 >> 8) + 0x23 ^ 0x55);
        DAT_20007007 = (undefined1)uVar4;
        iVar3 = FUN_08035f60(_DAT_20006ff4,&DAT_20007004,4,uVar4,in_r3);
        if (iVar3 == 0) {
          cVar2 = FUN_080360f4();
          if ((byte)(cVar2 - 2U) < 2) {
            DAT_20006ffa = 4;
          }
        }
        else {
          DAT_20006fed = 1;
          DAT_20006fee = 0;
          DAT_20006ffa = 0;
          DAT_20006fec = 1;
          if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
            (**(code **)(_DAT_20006fe8 + 4))();
          }
        }
      }
      else {
        DAT_20006fee = 0;
        DAT_20006fed = 5;
        DAT_20006ffa = 0;
        DAT_20006fec = 1;
        if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
          (**(code **)(_DAT_20006fe8 + 4))();
        }
      }
      break;
    case 4:
      DAT_20006fee = 0;
      DAT_20006ffa = 0;
      DAT_20006fec = 1;
      DAT_20006fed = uVar1;
      if (*(code **)(_DAT_20006fe8 + 4) != (code *)0x0) {
        (**(code **)(_DAT_20006fe8 + 4))();
      }
    }
  }
  return;
}
