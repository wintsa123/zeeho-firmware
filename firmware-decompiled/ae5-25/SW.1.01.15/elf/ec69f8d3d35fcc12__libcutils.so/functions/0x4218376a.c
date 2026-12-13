// 功能：调用 malloc 分配堆内存。
// 名称：native_handle_create
// 地址：0x4218376a
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void native_handle_create(int param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = malloc((param_1 + param_2 + 3) * 4);
  puVar1[2] = param_2;
  *puVar1 = 0xc;
  puVar1[1] = param_1;
  return;
}
