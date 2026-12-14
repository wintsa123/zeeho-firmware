// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c8966、FUN_001c645e、FUN_001c89be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c6638
// 地址：0x1c6638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6638(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_2 != 0) {
    FUN_001c8966(&local_20,param_1,param_2);
    uVar1 = FUN_001c645e(param_1);
    FUN_001c89be(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),local_20,uStack_1c,
                 uStack_18,uStack_14,uVar1);
    *(undefined4 *)(param_1 + 0x18) = local_20;
    *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
    *(undefined4 *)(param_1 + 0x20) = uStack_18;
    *(undefined4 *)(param_1 + 0x24) = uStack_14;
  }
  return;
}
