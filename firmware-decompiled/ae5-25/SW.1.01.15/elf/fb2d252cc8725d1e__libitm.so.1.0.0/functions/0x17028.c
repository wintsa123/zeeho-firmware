// 功能：功能未能确认；可见对 coprocessor_storelong 的调用。
// 名称：_ITM_beginTransaction
// 地址：0x17028
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_beginTransaction(undefined4 param_1)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_118 [128];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];

  if ((DAT_00030118 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,auStack_58);
    coprocessor_storelong(1,in_cr11,auStack_50);
    coprocessor_storelong(1,in_cr12,auStack_48);
    coprocessor_storelong(1,in_cr13,auStack_40);
    coprocessor_storelong(1,in_cr14,auStack_38);
    coprocessor_storelong(1,in_cr15,auStack_30);
  }
  FUN_00015c6c(param_1,auStack_118 + 0x80);
  return;
}
