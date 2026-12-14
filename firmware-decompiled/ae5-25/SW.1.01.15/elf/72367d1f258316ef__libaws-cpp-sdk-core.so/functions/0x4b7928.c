// 功能：判断两个句柄是否指向同一对象：两参数相等返回 1，任一为空返回 0，若 param_2 等于 param_1 偏移 +4 或 +8 保存的关联对象地址也返回 1。
// 名称：FUN_004b7928
// 地址：0x4b7928
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b7928(int param_1,int param_2)

{
  undefined1 uVar1;

  if (param_1 == param_2) {
    uVar1 = 1;
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else if ((param_2 == *(int *)(param_1 + 4)) || (param_2 == *(int *)(param_1 + 8))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
