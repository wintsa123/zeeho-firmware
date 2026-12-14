// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017cf3a、FUN_0018c914、FUN_0017d5a2、FUN_0017bbf2，读写参数对象字段。
// 名称：FUN_00171430
// 地址：0x171430
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00171430(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_14c [312];

  iVar2 = *param_1;
  uVar1 = FUN_0017cf3a(*param_1 + 4);
  FUN_0018c914(auStack_14c,uVar1,param_1 + 1);
  FUN_0017d5a2(param_1 + 0x3d,iVar2,param_1 + 1,auStack_14c,param_1 + 0x41);
  FUN_0017bbf2(auStack_14c);
  return;
}
