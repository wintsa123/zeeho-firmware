// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000200bc，操作全局量 LAB_00018700_1、LAB_00018788_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00020150
// 地址：0x20150
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 FUN_00020150(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 local_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined4 local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1c = 0;
  _uStack_18 = CONCAT31((int3)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
                              >> 8),param_2);
  local_2c = 0;
  puStack_28 = &LAB_00018700_1;
  puStack_24 = &LAB_00018788_1;
  if (param_1 != 0) {
    local_14 = param_3;
    FUN_000200bc(&local_2c,param_1);
    param_2 = uStack_18;
  }
  return param_2;
}
