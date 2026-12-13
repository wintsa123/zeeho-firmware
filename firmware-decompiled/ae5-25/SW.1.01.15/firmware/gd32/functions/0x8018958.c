// 功能：扫描 34 项定时表，已启用且到期时按标志停表，并在回调非空时执行。
// 名称：FUN_08018958
// 地址：0x8018958
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018958(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0x20000bbc;
  uVar2 = 0;
  do {
    uVar3 = uVar2 & 0xff;
    iVar1 = FUN_08018914(uVar3);
    if ((iVar1 == 1) && (iVar1 = FUN_0801892c(uVar3), iVar1 == 0)) {
      if (*(char *)(iVar4 + 1) == '\0') {
        FUN_080188f4(uVar3);
      }
      if (*(code **)(iVar4 + 8) != (code *)0x0) {
        (**(code **)(iVar4 + 8))();
      }
    }
    uVar2 = uVar2 + 1;
    iVar4 = iVar4 + 0xc;
  } while (uVar2 != 0x22);
  return;
}
