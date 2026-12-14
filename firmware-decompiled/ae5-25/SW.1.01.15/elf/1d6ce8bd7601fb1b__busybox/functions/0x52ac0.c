// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0fc、FUN_00052a08、FUN_0005614c、FUN_00055e08、FUN_0009ea06，操作全局量 DAT_000d9a5c、DAT_000d9b38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00052ac0
// 地址：0x52ac0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00052ac0(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_190 [396];

  puVar2 = DAT_000d9a5c;
  uVar1 = *DAT_000d9a5c;
  iVar3 = FUN_0008a0fc(auStack_190);
  if (iVar3 == 0) {
    *(undefined1 **)(puVar2 + 0x24) = auStack_190;
    if (*(int *)(puVar2 + 0xd0) != 0) {
      *(undefined4 *)(puVar2 + 0xd0) = 0;
      DAT_000d9b38 = iVar3;
      FUN_00052a08();
    }
  }
  else if (*(int *)(puVar2 + 0x38) == 4) {
    uVar1 = *puVar2;
  }
  FUN_0005614c(0);
  FUN_00055e08();
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar1);
}
