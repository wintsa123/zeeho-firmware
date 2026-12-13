// 功能：分两轮检查状态数组，先判断小于 2 的项再判断大于 2 的项，分别返回 9 或 8。
// 名称：FUN_08038778
// 地址：0x8038778
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08038778(void)

{
  byte bVar1;
  byte bVar2;

  bVar2 = 1;
  bVar1 = 0;
  do {
    if ((bVar1 != 0) || (DAT_20007975 == '\x01')) {
      if ((byte)(&DAT_20007984)[bVar1] < 2) {
        return 9;
      }
      if (10 < bVar2) {
        bVar2 = 1;
        bVar1 = 0;
        do {
          if (bVar1 == 0) {
            if ((DAT_20007975 == '\x01') && (2 < DAT_20007984)) {
              return 8;
            }
          }
          else {
            if (2 < (byte)(&DAT_20007984)[bVar1]) {
              return 8;
            }
            if (10 < bVar2) {
              return 0;
            }
          }
          bVar1 = bVar1 + 1;
          bVar2 = bVar2 + 1;
        } while( true );
      }
    }
    bVar1 = bVar1 + 1;
    bVar2 = bVar2 + 1;
  } while( true );
}
