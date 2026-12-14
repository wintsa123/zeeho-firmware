// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4193621c、FUN_41936066、FUN_4193617c、FUN_4193604c，读写参数对象字段。
// 名称：FUN_41935fb8
// 地址：0x41935fb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935fb8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = &QArrayData::shared_null;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_4193621c(&uStack_1c,(undefined4 *)(param_1 + 0xc));
  FUN_41936066(&uStack_1c);
  FUN_41936066(&local_20);
  local_20 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = &QArrayData::shared_null;
  FUN_4193617c(&uStack_1c,(undefined4 *)(param_1 + 8));
  FUN_4193604c(&uStack_1c);
  FUN_4193604c(&local_20);
  return;
}
