// 功能：功能未能确认；记录外部中断事件，依据电源和车辆状态决定是否累计惯性传感器触发次数。调用方含 0x803c528。
// 名称：FUN_080346c0
// 地址：0x80346c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080346c0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  DAT_20007726 = 1;
  iVar1 = FUN_08021584();
  if (iVar1 == 6) {
    cVar3 = '\0';
  }
  else {
    iVar1 = FUN_080458bc();
    if (iVar1 == 0) {
      uVar2 = FUN_0801b63c();
      cVar3 = '\0';
      if ((((uVar2 < 0xb) && (iVar1 = FUN_08021584(), iVar1 != 9)) &&
          (iVar1 = FUN_08021584(), iVar1 != 1)) &&
         ((iVar1 = FUN_08021584(), iVar1 != 0xb && (iVar1 = FUN_08021584(), iVar1 != 0xe)))) {
        cVar3 = DAT_20007727 + '\x01';
      }
    }
    else {
      cVar3 = '\0';
    }
  }
  DAT_20007727 = cVar3;
  return;
}
