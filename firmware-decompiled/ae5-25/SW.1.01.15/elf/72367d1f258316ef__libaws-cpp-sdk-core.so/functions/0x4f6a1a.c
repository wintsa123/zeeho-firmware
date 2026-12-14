// 功能：判断对象是否处于可继续遍历状态：param_1 非空且偏移 +8 的状态字节不等于 1 时返回 1，否则返回 0。
// 名称：FUN_004f6a1a
// 地址：0x4f6a1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004f6a1a(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (*(char *)(param_1 + 8) == '\x01')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
