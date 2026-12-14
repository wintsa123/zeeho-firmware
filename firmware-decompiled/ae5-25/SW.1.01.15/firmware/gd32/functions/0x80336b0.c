// 功能：CAN 模式确认。待办与当前状态分别为 (1,2)、(2,1) 或 (3,3) 时，通过 0x8057638 表偏移 0x14 调用 0x802f244。0x80336f6 的 BLX 以 r0 传通道、r1 传状态，伪代码省略第二个实参。
// 名称：FUN_080336b0
// 地址：0x80336b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080336b0(void)

{
  code *pcVar1;

  if (DAT_20007600 == '\0') {
    return;
  }
  if (**(char **)*_DAT_20007604 == '\0') {
    return;
  }
  if (DAT_200075fe == '\x02') {
    if (DAT_200075dd != '\x01') {
      DAT_200075fe = 0;
      return;
    }
  }
  else if (DAT_200075fe == '\x03') {
    if (DAT_200075dd != '\x03') {
      DAT_200075fe = 0;
      return;
    }
  }
  else {
    if (DAT_200075fe != '\x01') {
      return;
    }
    if (DAT_200075dd != '\x02') {
      DAT_200075fe = 0;
      return;
    }
  }
  pcVar1 = *(code **)(((undefined4 *)*_DAT_20007604)[1] + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(DAT_200075dc);
  }
  DAT_200075fe = 0;
  return;
}
