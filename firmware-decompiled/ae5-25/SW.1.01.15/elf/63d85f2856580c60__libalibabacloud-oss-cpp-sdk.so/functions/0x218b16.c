// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00219446、FUN_00219468、std::__throw_length_error、std::max<unsigned_int>，根据条件分支处理，返回处理结果。
// 名称：FUN_00218b16
// 地址：0x218b16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_00218b16(undefined4 param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;

  local_20 = param_2;
  local_1c = param_1;
  iVar1 = FUN_00219446(param_1);
  iVar2 = FUN_00219468(local_1c);
  if ((uint)(iVar1 - iVar2) < local_20) {
    std::__throw_length_error(param_3);
  }
  iVar1 = FUN_00219468(local_1c);
  local_18 = FUN_00219468(local_1c);
  puVar3 = std::max<unsigned_int>(&local_18,&local_20);
  local_14 = *puVar3 + iVar1;
  uVar4 = FUN_00219468(local_1c);
  if ((local_14 < uVar4) || (uVar4 = FUN_00219446(local_1c), uVar4 < local_14)) {
    local_14 = FUN_00219446(local_1c);
  }
  return local_14;
}
