// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440，读写参数对象字段。
// 名称：FUN_0003ccb0
// 地址：0x3ccb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003ccb0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar1 = *(undefined4 *)(param_1 + 0x7d8);
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined1 *)(param_2 + 0x10) = 1;
  FUN_00049440(&local_18);
  *(undefined4 *)(param_2 + 0x20) = local_18;
  *(undefined4 *)(param_2 + 0x24) = uStack_14;
  return;
}
