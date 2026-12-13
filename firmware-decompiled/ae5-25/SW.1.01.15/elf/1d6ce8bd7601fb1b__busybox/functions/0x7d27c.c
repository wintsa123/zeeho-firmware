// 功能：功能未能确认；函数体调用了 FUN_0009ed0e、FUN_0001c704。
// 名称：FUN_0007d27c
// 地址：0x7d27c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007d27c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_0009ed0e();
  iVar1 = DAT_000d9a80;
  if (iVar2 == 0) {
    uVar3 = FUN_0001c704(param_1,0);
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    uVar3 = FUN_0001c704(param_1,0);
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
  }
  else {
    uVar3 = FUN_000258a4(param_1,0,"User: ");
    *(undefined4 *)(iVar1 + 0x10) = uVar3;
    uVar3 = FUN_000258a4(param_1,0,"Password: ");
    *(undefined4 *)(iVar1 + 0x14) = uVar3;
  }
  if (((*(char **)(DAT_000d9a80 + 0x10) == (char *)0x0) ||
      (**(char **)(DAT_000d9a80 + 0x10) == '\0')) || (*(int *)(DAT_000d9a80 + 0x14) == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("no username or password");
  }
  return;
}
