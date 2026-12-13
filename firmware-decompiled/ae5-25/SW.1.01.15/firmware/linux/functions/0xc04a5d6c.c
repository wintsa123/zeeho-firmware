// 功能：功能未能确认；可见对 unhash_mnt、cleanup_mnt 的调用。
// 名称：mntput_no_expire
// 地址：0xc04a5d6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mntput_no_expire(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  if (*(int *)(param_1 + 0x74) == 0) {
    _DAT_c08448ac = _DAT_c08448ac + 1;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    if ((*(int *)(param_1 + 0x24) == 0) && (-1 < (int)(*(uint *)(param_1 + 0x18) << 7))) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x1000000;
      piVar3 = *(int **)(param_1 + 0x40);
      iVar2 = *(int *)(param_1 + 0x3c);
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *(undefined4 *)(param_1 + 0x3c) = 0x100;
      *(undefined4 *)(param_1 + 0x40) = 0x200;
      if (param_1 + 0x2c != *(int *)(param_1 + 0x2c)) {
        piVar3 = *(int **)(param_1 + 0x2c);
        piVar1 = (int *)**(int **)(param_1 + 0x2c);
        while ((int *)(param_1 + 0x2c) != piVar3) {
          piVar3[0x24] = piVar3[-10];
          unhash_mnt();
          piVar3 = piVar1;
          piVar1 = (int *)*piVar1;
        }
      }
      _DAT_c08448ac = _DAT_c08448ac + 1;
      if (*(int *)(param_1 + 0x18) << 0x11 < 0) {
        cleanup_mnt(param_1);
        return;
      }
      iVar4 = param_1 + 0x1c;
      iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      if (-1 < *(int *)(iVar2 + 0xc) << 10) {
        *(undefined4 *)(param_1 + 0x20) = 0xc04a564d;
        iVar2 = task_work_add(iVar2,iVar4,1);
        if (iVar2 == 0) {
          return;
        }
      }
      iVar2 = llist_add_batch(iVar4,iVar4,&DAT_c08448b0);
      if (iVar2 != 0) {
        queue_delayed_work_on(1,0,&DAT_c08199c0);
        return;
      }
    }
    else {
      _DAT_c08448ac = _DAT_c08448ac + 1;
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  return;
}
