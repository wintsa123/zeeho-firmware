// 功能：按节点规则连续消费游标字符：只要首字符仍被接受就前进游标1字节，直到不匹配或游标耗尽。
// 名称：FUN_00558374
// 地址：0x558374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00558374(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (iVar1 = FUN_005582f4(local_c,local_10), iVar1 != 0) {
    aws_byte_cursor_advance(auStack_18,local_10,1);
  }
  return;
}
