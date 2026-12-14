// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0008ab8e、FUN_000612c0、FUN_0008b202，操作全局量 LAB_0008b1f2，根据条件分支处理。
// 名称：FUN_0008b176
// 地址：0x8b176
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008b176(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  FUN_0005f7c8(param_5);
  local_10 = FUN_0005f884(param_5);
  if (local_10 != 0) {
    if (param_3 == 0) {
      local_10 = param_2;
    }
    else {
      if (param_2 == param_3) {
        iVar1 = FUN_0008ab8e(local_10,param_2,param_5);
      }
      else {
        iVar1 = FUN_000612c0(local_10,param_2,param_3,param_5);
      }
      if (iVar1 == 0) goto LAB_0008b1f2;
    }
    local_c = FUN_0008b202(0,param_1,local_10,param_4,param_5);
  }
LAB_0008b1f2:
  FUN_0005f82e(param_5);
  return local_c;
}
