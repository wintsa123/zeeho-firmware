// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7bf2
// 地址：0xe7bf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7bf2(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;

  (*(code *)0x14eb9)(0x20);
  uVar3 = 0;
  do {
    puVar2 = (undefined4 *)&LAB_0001ad30;
    puVar4 = (undefined4 *)0x1b530;
    while( true ) {
      thunk_EXT_FUN_100b854a(puVar2,0x38);
      thunk_EXT_FUN_100b854a(puVar4,0x4c);
      iVar1 = uVar3 * 0x28;
      *(undefined4 *)(iVar1 + 0x260) = 0;
      *(undefined4 *)(iVar1 + 0x264) = 0;
      *(undefined4 *)(iVar1 + 0x268) = 0;
      *(undefined4 *)(iVar1 + 0x26c) = 0;
      *(undefined4 *)(iVar1 + 0x270) = 0;
      *(undefined4 *)(iVar1 + 0x274) = 0;
      *(undefined4 *)(iVar1 + 0x278) = 0;
      *(undefined4 *)(iVar1 + 0x27c) = 0;
      *(undefined4 *)(iVar1 + 0x280) = 0;
      uVar3 = uVar3 + 1 & 0xff;
      *(undefined4 *)(iVar1 + 0x284) = 0;
      if (1 < uVar3) {
        thunk_EXT_FUN_100b854a(0x10f4,0x24b8);
        thunk_EXT_FUN_100b854a(&LAB_0001ad68,0x7c8);
        _DAT_00057a18 = 0;
        DAT_00057a1c = 0;
        DAT_00057a20 = 0;
        _DAT_00057a24 = 0;
        DAT_00057a28 = 0;
        DAT_00057a2c = 0;
        DAT_00057a30 = 0;
        _DAT_00057a34 = 0;
        (*(code *)0x72657669)();
        (*(code *)0x7273435f)();
        DAT_000572e4 = 0;
        return;
      }
      if (uVar3 == 0) break;
      puVar2 = &DAT_00057a38;
      puVar4 = &DAT_00057a70;
    }
  } while( true );
}
