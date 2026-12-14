// 功能：谓词副本构造辅助：保存传入谓词并经 FUN_0034ce1e 拷贝构造后返回目标谓词对象。
// 名称：FUN_0034ce34
// 地址：0x34ce34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034ce34(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_0034ce1e(local_10);
  return local_c;
}
