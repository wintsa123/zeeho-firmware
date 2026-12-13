// 功能：功能未能确认；可见对 aws_priority_queue_backpointer_index_valid 的调用。
// 名称：aws_priority_queue_backpointers_valid_deep
// 地址：0x579d94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_priority_queue_backpointers_valid_deep(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint local_c;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    for (local_c = 0; local_c < *(uint *)(param_1 + 0x20); local_c = local_c + 1) {
      cVar1 = aws_priority_queue_backpointer_index_valid(param_1,local_c);
      if (cVar1 != '\x01') {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
