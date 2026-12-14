// 功能：判断路径是否存在：把路径转 C 串调用 stat 辅助，返回值为 0 表示存在。
// 名称：aws_path_exists
// 地址：0x56b7f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_path_exists(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_70 [104];

  uVar1 = FUN_0056b12a(param_1);
  iVar2 = FUN_0057a6e4(uVar1,auStack_70);
  return iVar2 == 0;
}
