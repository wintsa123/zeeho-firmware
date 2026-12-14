// 功能：对字符调用 0x346f94 判定（数字/正负号）后取反，作为“遇到非法字符”谓词供查找函数使用。
// 名称：FUN_00347ba6
// 地址：0x347ba6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00347ba6(undefined1 param_1)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [4];

  local_1c[0] = param_1;
  FUN_00347c42(local_1c);
  FUN_00347c58(auStack_14);
  return;
}
