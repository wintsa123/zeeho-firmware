// 功能：判断状态码是否属于 1xx 信息响应：状态码在 100 到 199（含）之间返回 1，否则返回 0
// 名称：FUN_0042ef00
// 地址：0x42ef00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0042ef00(int param_1)

{
  undefined1 uVar1;

  if ((param_1 < 100) || (199 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
