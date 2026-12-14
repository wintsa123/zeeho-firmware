// 功能：按列表键移除并销毁一个 devinfo 列表：从全局链表摘除，逐条释放其 vendor/model 条目，再释放列表结构。
// 名称：scsi_dev_info_remove_list
// 地址：0xc059e454
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_dev_info_remove_list(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = DAT_c0822910;
  if ((int **)DAT_c0822910 != &DAT_c0822910) {
    do {
      if (param_1 == piVar5[5]) {
        if ((int *)0xfffff000 < piVar5) {
          return 0xffffffea;
        }
        piVar4 = (int *)piVar5[1];
        iVar3 = *piVar5;
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar5 = 0x100;
        piVar5[1] = 0x200;
        piVar4 = (int *)piVar5[2];
        piVar2 = (int *)*piVar4;
        while (piVar1 = piVar2, piVar4 != piVar5 + 2) {
          kfree();
          piVar2 = (int *)*piVar1;
          piVar4 = piVar1;
        }
        kfree(piVar5);
        return 0;
      }
      piVar5 = (int *)*piVar5;
    } while ((int **)piVar5 != &DAT_c0822910);
  }
  return 0xffffffea;
}
