// 功能：检查并消费游标中的指定字符：游标非空且首字符等于给定字符时前进1字节并返回1，否则返回0且不改变游标。
// 名称：FUN_00560f9a
// 地址：0x560f9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00560f9a(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [11];
  char local_d;
  int *local_c;

  if ((*param_1 == 0) || (param_2 != *(char *)param_1[1])) {
    uVar1 = 0;
  }
  else {
    local_d = param_2;
    local_c = param_1;
    aws_byte_cursor_advance(auStack_18,param_1,1);
    uVar1 = 1;
  }
  return uVar1;
}
