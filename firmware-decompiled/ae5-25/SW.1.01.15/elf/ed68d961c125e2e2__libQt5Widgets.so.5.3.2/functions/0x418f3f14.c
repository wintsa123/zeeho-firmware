// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_418f3f14
// 地址：0x418f3f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f3f14(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    param_1[6] = 0;
    param_1[7] = uVar1;
    *param_1 = 0;
    param_1[1] = uVar1;
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[4] = 0;
    param_1[5] = uVar1;
    param_1[7] = 0;
    param_1[8] = uVar1;
  }
  return;
}
