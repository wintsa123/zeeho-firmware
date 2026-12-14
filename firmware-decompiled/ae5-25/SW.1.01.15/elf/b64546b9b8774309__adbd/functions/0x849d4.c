// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000848be、FUN_00084caa，根据条件分支处理，返回处理结果。
// 名称：FUN_000849d4
// 地址：0x849d4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000849d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [8];
  undefined4 local_10;

  FUN_000848be(auStack_18,param_1);
  iVar1 = FUN_00084caa(auStack_18,param_2,param_3);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  return local_10;
}
