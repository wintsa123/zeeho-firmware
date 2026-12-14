// 功能：删除指定索引的头条目：取出条目指针，释放其名称/值存储，再从数组容器中移除该位置
// 名称：FUN_0044e0e8
// 地址：0x44e0e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044e0e8(undefined4 *param_1,undefined4 param_2)

{
  int local_c;

  local_c = 0;
  FUN_0044d8fc(param_1 + 1,&local_c,param_2);
  aws_mem_release(*param_1,*(undefined4 *)(local_c + 4));
  FUN_0044d45c(param_1 + 1,param_2);
  return;
}
