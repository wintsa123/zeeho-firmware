// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b820、FUN_0000b8dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000b9f0
// 地址：0xb9f0
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b9f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_50 [68];
  undefined4 local_c;

  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    local_c = FUN_0000b820(param_3,auStack_50,param_4);
    uVar1 = FUN_0000b8dc(param_1 + 4,param_2 + -1,auStack_50,local_c);
  }
  return uVar1;
}
