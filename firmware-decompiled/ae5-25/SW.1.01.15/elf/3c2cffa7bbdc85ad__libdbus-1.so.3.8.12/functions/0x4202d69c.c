// 功能：功能未能确认；函数体调用了 FUN_4202d418。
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
