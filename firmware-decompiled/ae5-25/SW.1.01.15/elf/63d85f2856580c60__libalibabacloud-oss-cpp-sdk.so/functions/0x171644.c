// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017cf3a、FUN_0018ce54、FUN_0017d6d0、FUN_0017bc18，读写参数对象字段。
// 名称：FUN_00171644
// 地址：0x171644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00171644(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_11c [264];

  iVar2 = *param_1;
  uVar1 = FUN_0017cf3a(*param_1 + 4);
  FUN_0018ce54(auStack_11c,uVar1,param_1 + 2);
  FUN_0017d6d0(param_1 + 0x54,iVar2,param_1 + 2,auStack_11c,param_1 + 0x58);
  FUN_0017bc18(auStack_11c);
  return;
}
