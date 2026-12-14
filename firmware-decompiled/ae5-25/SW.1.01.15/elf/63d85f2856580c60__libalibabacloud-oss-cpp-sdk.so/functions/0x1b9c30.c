// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc4d0、FUN_001b9cba、FUN_001ba7a4、FUN_001bca78、FUN_001bf6d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001b9c30
// 地址：0x1b9c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001b9c30(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [28];

  FUN_001bc4d0(auStack_28,0);
  cVar1 = FUN_001b9cba(param_1,param_2,auStack_28);
  if (cVar1 == '\x01') {
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bca78(uVar2,auStack_28);
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bf6d8(uVar2,*(int *)(param_2 + 4) - *(int *)(param_1 + 0x68));
    uVar2 = FUN_001ba7a4(param_1);
    FUN_001bf6f4(uVar2,*(int *)(param_2 + 8) - *(int *)(param_1 + 0x68));
  }
  FUN_001bc97e(auStack_28);
  return cVar1 == '\x01';
}
