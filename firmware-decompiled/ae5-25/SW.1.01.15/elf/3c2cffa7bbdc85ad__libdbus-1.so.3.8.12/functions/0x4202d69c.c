// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d418，读写参数对象字段。
// 名称：FUN_4202d69c
// 地址：0x4202d69c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d69c(int param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 4);
  FUN_4202d418(param_1,&local_c,param_2,0);
  return;
}
