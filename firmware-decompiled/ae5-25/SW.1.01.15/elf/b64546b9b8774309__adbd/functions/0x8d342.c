// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0008d15c、FUN_0008ce0a、FUN_0005f82e，根据条件分支处理。
// 名称：FUN_0008d342
// 地址：0x8d342
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008d342(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;

  local_c = 0;
  FUN_0005f7c8(param_5);
  iVar1 = FUN_0005f884(param_5);
  if (((iVar1 != 0) && (iVar2 = FUN_0008d15c(iVar1,param_3,param_4,param_5), iVar2 != 0)) &&
     (iVar1 = FUN_0008ce0a(param_1,param_2,iVar1,param_4,param_5), iVar1 != 0)) {
    local_c = 1;
  }
  FUN_0005f82e(param_5);
  return local_c;
}
