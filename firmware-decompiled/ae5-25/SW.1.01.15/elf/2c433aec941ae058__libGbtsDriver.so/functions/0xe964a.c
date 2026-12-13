// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e964a
// 地址：0xe964a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000e964a(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char local_2c [4];
  undefined *local_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined1 *local_18;

  local_28 = &DAT_00111206;
  uVar1 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  *param_3 = 0x12;
  DAT_00057a28._0_2_ = (undefined2)param_1;
  uStack_20 = param_1;
  uStack_1c = param_2;
  local_18 = param_3;
  if (DAT_00057a24 == '\0') {
    if ((param_2 < 0x14) && (*param_3 = 2, *(int *)(param_2 * 0x28 + 0x260) != 0)) {
      DAT_00057a27 = '\x01';
      (*(code *)0x72615572)();
      uVar2 = 0;
      goto LAB_000e974e;
    }
  }
  else {
    *param_3 = 2;
    DAT_00057a27 = '\0';
    do {
      if (*(int *)(uVar1 * 0x28 + 0x260) != 0) {
        local_2c[uVar1] = '\x01';
        DAT_00057a27 = DAT_00057a27 + '\x01';
      }
      (*(code *)0)((char)(&DAT_00057a18)[uVar1],2);
      if ((LAB_0001ad5e == '\n') && (DAT_000572e5 == '\x01')) {
        (*(code *)0)((char)(&DAT_00057a18)[uVar1],8);
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x14);
    if (DAT_00057a27 != '\0') {
      uVar1 = 0;
      do {
        if (local_2c[uVar1] != '\0') {
          (*(code *)0x72615572)(uVar1);
        }
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 0x14);
      uVar2 = 0;
      goto LAB_000e974e;
    }
    *local_18 = 0;
    uVar1 = 0;
    do {
      (&DAT_00057a25)[uVar1] = 0;
      if (*(int *)(uVar1 * 0x28 + 0x260) != 0) {
        (*(code *)0x44747261)(uVar1);
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 2);
  }
  uVar2 = 1;
LAB_000e974e:
  if (local_28 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar2;
}
