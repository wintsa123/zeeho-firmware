// 功能：结合 TLS 版本与握手类型判断 TLS1.3 标志条件
// 名称：FUN_004b1ee8
// 地址：0x4b1ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b1ee8(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;

  uVar1 = FUN_004a4ae4(param_1);
  if ((uVar1 < 0x22) || ((param_2 & *(uint *)(param_1 + 0x69c)) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
