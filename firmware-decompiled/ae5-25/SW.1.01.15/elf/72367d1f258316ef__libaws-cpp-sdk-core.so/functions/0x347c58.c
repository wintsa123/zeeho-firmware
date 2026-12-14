// 功能：谓词对象复制辅助：把谓词 lambda 的首字段写入局部结构并返回，供 FUN_00347c74 使用。
// 名称：FUN_00347c58
// 地址：0x347c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347c58(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_00347c42(local_10);
  return local_c;
}
