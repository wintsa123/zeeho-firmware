// 功能：释放 HMAC 上下文的四个摘要子状态：依次清理 param_1+0x10、+0x100、+0x1f0、+0x2e0，任一失败返回 -1，否则返回 0。
// 名称：FUN_005161f4
// 地址：0x5161f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005161f4(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_00512dc4(param_1 + 0x10);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x100);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x1f0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00512dc4(param_1 + 0x2e0);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}
