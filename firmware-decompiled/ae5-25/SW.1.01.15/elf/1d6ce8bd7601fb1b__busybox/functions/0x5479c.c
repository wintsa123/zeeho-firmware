// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053edc、FUN_000543b8、FUN_000974c8，使用字符串 "fatal: %s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005479c
// 地址：0x5479c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005479c(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  piVar2 = DAT_000d9a80;
  bVar1 = false;
  uVar4 = 0;
  DAT_000d9a80[0xe] = 0;
  while (uVar4 < (uint)piVar2[0x12]) {
    iVar5 = uVar4 * 0x58;
    FUN_00053edc(*piVar2 + iVar5);
    iVar3 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    iVar3 = FUN_000543b8(*piVar2 + iVar5,*(undefined4 *)(piVar2[5] + iVar3));
    if (iVar3 != 0) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("fatal: %s","no functional log directories");
}
