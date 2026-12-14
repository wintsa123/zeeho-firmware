// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41501c6c，操作全局量 DAT_4161d3ca、DAT_4161d3ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fcf84
// 地址：0x414fcf84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414fcf84(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = FUN_41501c6c(param_1,*(undefined4 *)((int)&DAT_4161d3ca + iVar2),
                         *(undefined2 *)((int)&DAT_4161d3ce + iVar2));
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)((int)&DAT_4161d3d0 + iVar2);
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)((int)&DAT_4161d3d4 + iVar2);
      return iVar1;
    }
    iVar2 = iVar2 + 0xc;
  } while (iVar2 != 0x1f08);
  return 0;
}
