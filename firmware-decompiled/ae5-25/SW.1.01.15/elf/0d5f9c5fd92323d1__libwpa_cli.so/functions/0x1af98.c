// 功能：内部函数：作为内部辅助例程执行数据处理；调用 alarm，操作全局量 DAT_000343c0、DAT_000343c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001af98
// 地址：0x1af98
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_0001af98(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;

  DAT_000343c0 = 0;
  if (DAT_000343c4 != 0) {
    alarm(0);
    DAT_000343c4 = 0;
  }
  for (iVar4 = 0; iVar1 = DAT_000343bc, iVar4 < DAT_000343b8; iVar4 = iVar4 + 1) {
    iVar3 = DAT_000343bc + iVar4 * 0x10;
    if (*(int *)(iVar3 + 0xc) != 0) {
      uVar2 = *(undefined4 *)(DAT_000343bc + iVar4 * 0x10);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      (**(code **)(iVar3 + 8))(uVar2,*(undefined4 *)(iVar3 + 4),iVar1,iVar3,in_r3);
    }
  }
  return;
}
