// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_00097668、FUN_0008603c，使用字符串 "BUG: nesting underflow"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004be38
// 地址：0x4be38
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004be38(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = DAT_000d9a80;
  iVar2 = *(int *)(DAT_000d9a80 + 0x94) + -1;
  *(int *)(DAT_000d9a80 + 0x94) = iVar2;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("BUG: nesting underflow");
  }
  puVar4 = (undefined4 *)(iVar1 + 0x88);
  while (puVar3 = (undefined4 *)*puVar4, puVar3 != (undefined4 *)0x0) {
    if (*(uint *)(iVar1 + 0x94) < (uint)*(ushort *)(puVar3 + 3)) {
      if (puVar3[4] != 0) {
        FUN_00097668(puVar3[1]);
      }
      *puVar4 = *puVar3;
      if (puVar3[2] == 0) {
        FUN_0008603c(puVar3[1]);
      }
      FUN_0008603c(puVar3);
    }
    else {
      puVar4 = puVar3;
    }
  }
  return;
}
