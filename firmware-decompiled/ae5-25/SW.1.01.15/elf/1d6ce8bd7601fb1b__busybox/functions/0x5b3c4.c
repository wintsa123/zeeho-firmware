// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b3c4
// 地址：0x5b3c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005b3c4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = DAT_000d9a80;
  if (*DAT_000d9a80 != 0) {
    iVar3 = 0;
    while( true ) {
      if (piVar2[1] <= iVar3) break;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      FUN_0008603c(*(undefined4 *)(*piVar2 + iVar1));
    }
    FUN_0008603c();
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  return;
}
