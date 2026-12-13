// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00032e44
// 地址：0x32e44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00032e44(undefined4 param_1,void *param_2,size_t param_3)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = 0;
  puVar1 = memcpy(&local_c,param_2,param_3);
  return *puVar1;
}
