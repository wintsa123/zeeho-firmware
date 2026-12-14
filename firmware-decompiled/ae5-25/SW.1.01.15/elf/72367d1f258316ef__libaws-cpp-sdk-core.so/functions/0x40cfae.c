// 功能：判断签名算法是否属于 1 或 5 类（SigV4A 族）并返回布尔值。
// 名称：FUN_0040cfae
// 地址：0x40cfae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040cfae(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 1) || (param_1 == 5)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
