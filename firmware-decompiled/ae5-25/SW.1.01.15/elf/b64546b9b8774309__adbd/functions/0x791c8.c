// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc84、FUN_0003ffa8、FUN_000401b4，操作全局量 DAT_000e524c，根据条件分支处理，返回处理结果。
// 名称：FUN_000791c8
// 地址：0x791c8
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000791c8(undefined4 param_1)

{
  int iVar1;

  if ((DAT_000e524c == 0) && (DAT_000e524c = FUN_0003fc84(0x78f15), DAT_000e524c == 0)) {
    return false;
  }
  iVar1 = FUN_0003ffa8(DAT_000e524c,param_1);
  if (iVar1 != 0) {
    FUN_000401b4(DAT_000e524c);
  }
  return iVar1 != 0;
}
