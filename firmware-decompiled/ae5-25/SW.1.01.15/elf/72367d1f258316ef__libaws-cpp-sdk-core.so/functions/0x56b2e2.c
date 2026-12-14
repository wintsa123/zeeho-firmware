// 功能：目录遍历删除回调：把当前完整路径转为 aws_string，根据条目类型标志位（bit0 文件、bit4 目录）分别调用 aws_file_delete 或 aws_directory_delete，销毁临时字符串并把删除成功转换为布尔结果。
// 名称：FUN_0056b2e2
// 地址：0x56b2e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0056b2e2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int local_c;

  uVar1 = aws_default_allocator();
  uVar1 = aws_string_new_from_cursor(uVar1,param_1 + 8,extraout_r2,param_1 + 8,param_2);
  local_c = 0;
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
    local_c = aws_file_delete(uVar1);
  }
  if ((*(uint *)(param_1 + 0x10) & 4) != 0) {
    local_c = aws_directory_delete(uVar1,0);
  }
  aws_string_destroy(uVar1);
  return local_c == 0;
}
