// 功能：为 0x8042604 选取充电阶段，写回的 0x2000e558 由 0x80423ec 分派。首项非零时返回 1，否则仅保留阶段 2、3，其余归为 1。
// 名称：FUN_080420c4
// 地址：0x80420c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080420c4(void)

{
  int iVar1;

  iVar1 = FUN_0801b570();
  if (iVar1 == 0) {
    // 0x80420d4 起比较 r0，2 转入充电起点处理，3 转入浮充处理。
    iVar1 = FUN_0801b5c4();
    if ((iVar1 != 2) && (iVar1 != 3)) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
