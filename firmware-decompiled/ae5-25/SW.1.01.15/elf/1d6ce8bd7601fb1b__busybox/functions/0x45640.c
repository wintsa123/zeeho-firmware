// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000455d4、FUN_0008b8ec，操作全局量 DAT_000d9a80、LAB_000ac7e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045640
// 地址：0x45640
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00045640(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_418 [2];
  undefined1 auStack_416 [1026];

  piVar1 = DAT_000d9a80;
  if (*DAT_000d9a80 == 0) {
    uVar2 = (uint)*(ushort *)(DAT_000d9a80[0xe] + 0xe);
  }
  else {
    uVar2 = *(uint *)(DAT_000d9a80[0xe] + 0x18);
  }
  iVar5 = 6;
  iVar4 = 0x10;
  FUN_000455d4(uVar2,auStack_418);
  do {
    iVar3 = FUN_0008b8ec(auStack_416 + iVar4,&LAB_000ac7e8);
    if (iVar3 == 0) {
      piVar1[4] = iVar4;
      piVar1[5] = iVar4 + -2;
      return;
    }
    iVar4 = iVar4 << 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
