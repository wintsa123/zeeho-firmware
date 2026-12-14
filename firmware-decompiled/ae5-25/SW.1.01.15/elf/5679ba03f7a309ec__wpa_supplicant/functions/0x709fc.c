// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b111e。
// 名称：FUN_000709fc
// 地址：0x709fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000709fc(void)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_14 = uStack_24;
  uStack_c = uStack_24;
  FUN_000b111e(5,&local_28,0x20);
  return;
}
