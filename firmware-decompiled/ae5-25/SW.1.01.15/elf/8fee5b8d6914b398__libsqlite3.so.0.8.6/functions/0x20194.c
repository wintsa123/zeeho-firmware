// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000200bc，操作全局量 LAB_00025a78_1，根据条件分支处理。
// 名称：FUN_00020194
// 地址：0x20194
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020194(undefined4 param_1,int param_2)

{
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  uStack_20 = 0x2e27d;
  puStack_1c = &LAB_00025a78_1;
  local_14 = 0;
  if (param_2 != 0) {
    local_c = param_1;
    FUN_000200bc(&local_24);
  }
  return;
}
