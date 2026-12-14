// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000213ce、FUN_00021678、FUN_00021a16，根据条件分支处理，返回处理结果。
// 名称：FUN_00021ab6
// 地址：0x21ab6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021ab6(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  if (param_2 == 0) {
    local_c = 0xffffffff;
  }
  else {
    local_c = FUN_000213ce(param_2);
  }
  if (param_3 == 0) {
    local_10 = 0xffffffff;
  }
  else {
    local_10 = FUN_00021678(param_3);
  }
  uVar1 = FUN_00021a16(0,param_1,local_c,local_10,param_4);
  return uVar1;
}
