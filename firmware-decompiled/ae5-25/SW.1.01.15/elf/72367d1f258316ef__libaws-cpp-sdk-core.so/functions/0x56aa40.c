// 功能：把 POSIX 同步调用返回的错误码映射为 AWS 错误码：0 返回 0，0xc→AWS 错误 1、0x6e→0x16、0x10→0x12、0x16→0x11、0x23→0x10，其余错误码默认映射为 0x17。
// 名称：FUN_0056aa40
// 地址：0x56aa40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056aa40(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0xc) {
    uVar1 = FUN_0056a770(1);
  }
  else if (param_1 == 0x6e) {
    uVar1 = FUN_0056a770(0x16);
  }
  else {
    uVar1 = FUN_0056a770(0x17);
  }
  return uVar1;
}
