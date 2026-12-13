// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_0006e942
// 地址：0x6e942
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006e942(int param_1,int param_2)

{
  int iVar1;

  while( true ) {
    iVar1 = FUN_0003ff6c(*(undefined4 *)(param_1 + 4),param_2);
    if (iVar1 < 0) break;
    FUN_0003fe3e(*(undefined4 *)(param_1 + 4),iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (param_2 == *(int *)(param_1 + 8)) {
    FUN_0003d0f0(param_2,0);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
