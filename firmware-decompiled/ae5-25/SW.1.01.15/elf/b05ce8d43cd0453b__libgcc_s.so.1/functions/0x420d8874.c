// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_420d8874
// 地址：0x420d8874
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined * FUN_420d8874(int param_1)

{
  if (param_1 == 1) {
    return (undefined *)0x841b1f91;
  }
  if (param_1 == 2) {
    return (undefined *)0x841b1f99;
  }
  if (param_1 == 0) {
    return (undefined *)0x841b1f89;
  }
  return (undefined *)0x0;
}
