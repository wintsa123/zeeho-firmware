// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033465a
// 地址：0x33465a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0033465a(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_168 [44];
  int local_13c;
  undefined1 auStack_110 [256];

  FUN_003279f4(auStack_110,0,0xff);
  uVar2 = FUN_00327f70();
  pcVar1 = _DAT_e0520574;
  FUN_0032846c(_DAT_e0520574,0x3e14680,uVar2);
  FUN_0032846c(auStack_110,0x3e54695,0x3e14691,pcVar1);
  FUN_003279f8(auStack_168,0,0x58);
  FUN_00327934(auStack_110);
  iVar3 = FUN_003277ac(3,pcVar1,auStack_168);
  pcVar1 = _DAT_e0520574;
  if (iVar3 < 0) {
    uVar2 = 0;
  }
  else if (local_13c < 1) {
    FUN_00328468(auStack_110,0x4b3f46e7,0x39346e3);
    iVar3 = FUN_003277ac(3,pcVar1,auStack_168);
    if (iVar3 < 0) {
      uVar2 = 0;
    }
    else if (local_13c < 1) {
      uVar2 = 0;
    }
    else if (*_DAT_e0520574 == '\0') {
      uVar2 = 1;
    }
    else {
      FUN_00327d54(_DAT_e0520574);
      uVar2 = 1;
    }
  }
  else if (*_DAT_e0520574 == '\0') {
    uVar2 = 1;
  }
  else {
    FUN_00327d54(_DAT_e0520574);
    uVar2 = 1;
  }
  return uVar2;
}
