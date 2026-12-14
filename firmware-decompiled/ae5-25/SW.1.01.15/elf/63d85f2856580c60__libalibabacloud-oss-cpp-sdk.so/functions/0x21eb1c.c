// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021eaec、FUN_0021e4c4、FUN_0021e4e6、FUN_0021f39c、FUN_0021f3cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0021eb1c
// 地址：0x21eb1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021eb1c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = param_1;
  local_18 = FUN_0021eaec(&local_20,1);
  local_14[0] = FUN_0021e4c4(local_1c);
  iVar1 = FUN_0021e4e6(&local_18,local_14);
  if (iVar1 != 0) {
    uVar2 = FUN_0021eaec(&local_20,1);
    uVar3 = FUN_0021e4c4(local_1c);
    FUN_0021f39c(uVar2,uVar3,local_20);
  }
  *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + -0x20;
  FUN_0021f3cc(local_1c,*(undefined4 *)(local_1c + 4));
  return local_20;
}
