// 功能：按编号查找信号量并执行无等待释放，缺少句柄或失败时返回 2。
// 名称：FUN_0803b8e0
// 地址：0x803b8e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803b8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009a90 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803db4c(*(int *)(&DAT_20009a90 + param_1 * 4),0,0,0,param_4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}
