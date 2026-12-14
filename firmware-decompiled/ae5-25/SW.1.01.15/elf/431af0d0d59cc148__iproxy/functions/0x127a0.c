// 功能：内部函数：作为内部辅助例程执行数据处理；调用 accept。
// 名称：FUN_000127a0
// 地址：0x127a0
// 组件：iproxy
// 反编译器：Ghidra 12.2

void FUN_000127a0(int param_1)

{
  socklen_t local_8c;
  sockaddr asStack_88 [8];

  local_8c = 0x80;
  accept(param_1,asStack_88,&local_8c);
  return;
}
