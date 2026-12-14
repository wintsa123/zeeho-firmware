// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc304、FUN_001bcbf0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001ce532
// 地址：0x1ce532
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ce532(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_001bc304(param_1,param_2);
  if ((iVar2 == 0) &&
     ((cVar1 = FUN_001bc304(param_2,param_1), cVar1 == '\x01' ||
      (iVar2 = FUN_001bcbf0(param_1 + 8,param_2 + 8), iVar2 == 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
