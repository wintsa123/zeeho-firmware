// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017cf3a、FUN_0018eca0、FUN_0017d9a2、FUN_0017bc74，读写参数对象字段。
// 名称：FUN_00171a60
// 地址：0x171a60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00171a60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_e0 [204];

  iVar2 = *param_1;
  uVar1 = FUN_0017cf3a(*param_1 + 4);
  FUN_0018eca0(auStack_e0,uVar1,param_1 + 2);
  FUN_0017d9a2(param_1 + 0x44,iVar2,param_1 + 2,auStack_e0,param_1 + 0x48);
  FUN_0017bc74(auStack_e0);
  return;
}
