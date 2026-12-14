// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cc76a、FUN_001cc7a6、FUN_001cc7be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cb44c
// 地址：0x1cb44c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cb44c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  int local_18;

  iVar1 = FUN_001cc76a(param_1,param_2,param_4);
  *(undefined4 *)(iVar1 + 4) = param_3;
  if (*(int *)(param_2 + 0xc) != 0) {
    uVar2 = FUN_001cc7a6(param_2);
    uVar2 = FUN_001cb44c(param_1,uVar2,iVar1,param_4);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  local_18 = FUN_001cc7be(param_2);
  local_1c = iVar1;
  while (local_18 != 0) {
    iVar3 = FUN_001cc76a(param_1,local_18,param_4);
    *(int *)(local_1c + 8) = iVar3;
    *(int *)(iVar3 + 4) = local_1c;
    if (*(int *)(local_18 + 0xc) != 0) {
      uVar2 = FUN_001cc7a6(local_18);
      uVar2 = FUN_001cb44c(param_1,uVar2,iVar3,param_4);
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
    }
    local_18 = FUN_001cc7be(local_18);
    local_1c = iVar3;
  }
  return iVar1;
}
