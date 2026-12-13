// 功能：功能未能确认；可见对 aws_hash_iter_begin、aws_hash_iter_done 的调用。
// 名称：FUN_0045cdb2
// 地址：0x45cdb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045cdb2(int param_1)

{
  char cVar1;
  undefined1 auStack_34 [8];
  undefined4 local_2c;
  undefined4 local_10;
  int local_c;

  local_c = param_1 + 0x20;
  aws_hash_iter_begin(auStack_34,local_c);
  while( true ) {
    cVar1 = aws_hash_iter_done(auStack_34);
    if (cVar1 == '\x01') break;
    local_10 = local_2c;
    FUN_0045cce8(local_2c);
    aws_hash_iter_next(auStack_34);
  }
  aws_hash_table_clear(local_c);
  return;
}
