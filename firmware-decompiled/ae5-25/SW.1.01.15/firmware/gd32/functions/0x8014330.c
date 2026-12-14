// 功能：诊断模块未就绪时返回 1，否则查询 0x80157c0，结果非零时清除输出并返回零。
// 名称：FUN_08014330
// 地址：0x8014330
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014330(undefined1 *param_1)

{
  int iVar1;

  if (DAT_20000878 != '\x01') {
    return 1;
  }
  iVar1 = FUN_080157c0();
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return 0;
}
