// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41b4c9de、FUN_41b4e320，根据条件分支处理，返回处理结果。
// 名称：FUN_41b4e374
// 地址：0x41b4e374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e374(int param_1)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = operator_new(0x18);
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    FUN_41b4c9de();
    puVar1[5] = 0;
    puVar1[3] = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(0x18);
    FUN_41b4e320(puVar1,param_1);
  }
  return puVar1;
}
