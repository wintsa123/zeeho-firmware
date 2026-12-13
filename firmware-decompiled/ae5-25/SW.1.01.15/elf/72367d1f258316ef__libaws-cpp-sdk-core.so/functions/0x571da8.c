// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：aws_uuid_equals
// 地址：0x571da8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_uuid_equals(void *param_1,void *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,0x10);
  return iVar1 == 0;
}
