// 功能：字符判定辅助（反义）：对数字或 '+'/'-' 返回 0，其他字符返回 1。
// 名称：FUN_00347294
// 地址：0x347294
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347294(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;

  if (((param_2 - 0x30 < 10) || (param_2 == 0x2b)) || (param_2 == 0x2d)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
