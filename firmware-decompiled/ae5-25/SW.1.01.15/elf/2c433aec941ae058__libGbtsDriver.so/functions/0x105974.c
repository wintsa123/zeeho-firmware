// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00105974
// 地址：0x105974
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00105974(void)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined1 uStack_2c;
  byte local_2b [11];
  undefined1 auStack_20 [12];

  bVar5 = 0;
  uVar6 = 0;
  thunk_EXT_FUN_100b83c8(&DAT_000582b2,0x1d4e1,0x4f);
  DAT_0005828c = (*(code *)0x69666f72)();
  (*(code *)0x73636241)();
  (*(code *)0x41727343)();
  (*(code *)0x74696e49)(auStack_20);
  thunk_EXT_FUN_100b83c8(&DAT_00058301,auStack_20,0xc);
  (*(code *)0x73634270)(auStack_20);
  (*(code *)0x74696e)(&uStack_2c);
  uVar3 = thunk_EXT_FUN_100b854e((uint)DAT_00058291 * 200,1000);
  if (uVar3 < 10) {
    uVar3 = 10;
  }
  uVar4 = uVar3 & 0xffff;
  uVar2 = (undefined2)uVar3;
  if (uVar4 < 0x4478) {
                    /* WARNING: Read-only address (ram,0x0001d690) is written */
    uRam0001d690 = uVar2;
  }
  bVar1 = (byte)uVar4;
  if (uVar4 < DAT_00057880) {
    DAT_00057880 = bVar1;
  }
  if (uVar4 < DAT_00057885) {
    DAT_00057885 = bVar1;
  }
  if (uVar4 < 0x2800) {
                    /* WARNING: Read-only address (ram,0x0001d696) is written */
    uRam0001d696 = uVar2;
  }
  if (uVar4 < DAT_00057881) {
    DAT_00057881 = bVar1;
  }
  if (uVar4 < DAT_00057884) {
    DAT_00057884 = bVar1;
  }
  if (uVar4 < 0xf7f8) {
                    /* WARNING: Read-only address (ram,0x0001d69c) is written */
    uRam0001d69c = uVar2;
  }
  if (uVar4 < DAT_00057882) {
    DAT_00057882 = bVar1;
  }
  if (uVar4 < DAT_00057883) {
    DAT_00057883 = bVar1;
  }
  uVar3 = 0;
  do {
    uVar4 = 0;
    do {
      if ((((local_2b[uVar3] ^ *(byte *)(uVar3 + 0x1d5da)) >> uVar4 & 1) != 0) &&
         (bVar5 = bVar5 + 1, 2 < bVar5)) {
        (*(code *)0x41727343)(&uStack_2c,"Local Map ");
        thunk_EXT_FUN_100b83c8(0x1d5d9,&uStack_2c,0xb);
        uVar6 = 1;
        goto LAB_00105ae6;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 8);
    uVar3 = uVar3 + 1 & 0xff;
    if (9 < uVar3) {
LAB_00105ae6:
      thunk_EXT_FUN_100b84fc(0x1d4e1,0x4f,0x81);
      thunk_EXT_FUN_100b83c8(&DAT_0005830d,local_2b,10);
      (*(code *)0x639)(0x210,1,0,&DAT_000582b2,0x65,0x434,0);
      return uVar6;
    }
  } while( true );
}
