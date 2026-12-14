// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d0580、FUN_001d2dfe、FUN_001d1316、FUN_001d0660，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d10ae
// 地址：0x1d10ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d10ae(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  int local_c;

  local_c = 0;
  for (local_10 = *(int *)(param_1 + 0x38); local_10 != 0; local_10 = *(int *)(local_10 + 0x20)) {
    uVar1 = FUN_001d0580(local_10);
    iVar2 = FUN_001d2dfe(uVar1,param_2,0x7fffffff);
    if (iVar2 != 0) break;
    local_c = local_10;
  }
  if (local_10 == 0) {
    local_10 = FUN_001d1316(param_1);
    if (local_c == 0) {
      *(int *)(param_1 + 0x38) = local_10;
    }
    else {
      *(int *)(local_c + 0x20) = local_10;
    }
    FUN_001d0660(local_10,param_2);
  }
  return local_10;
}
