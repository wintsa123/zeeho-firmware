// 功能：处理 remove。
// 名称：handle_remove
// 地址：0xc0588bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint handle_remove(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  ushort uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_70 [4];
  int iStack_6c;
  ushort uStack_64;
  int iStack_54;

  uVar1 = kern_path_locked(param_1,&uStack_b8);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  if (*(int *)(uVar1 + 0x28) == 0) {
    dput();
    uVar2 = 0xfffffffe;
    goto LAB_c0588c12;
  }
  uStack_b0 = uStack_b8;
  uStack_ac = uVar1;
  uVar2 = vfs_getattr(&uStack_b0,auStack_70);
  if ((uVar2 == 0) && (*(undefined1 **)(*(int *)(uVar1 + 0x28) + 0x120) == &DAT_c08497f8)) {
    if (*(undefined **)(param_2 + 0x120) == &DAT_c081c8b4) {
      if ((uStack_64 & 0xf000) == 0x6000) goto LAB_c0588c58;
    }
    else if ((uStack_64 & 0xf000) == 0x2000) {
LAB_c0588c58:
      if (iStack_54 == *(int *)(param_2 + 0x100)) {
        uStack_a4 = uStack_64 & 0xfe00;
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_a8 = 7;
        down_write(*(int *)(uVar1 + 0x28) + 100);
        notify_change(uVar1,&uStack_a8,0);
        up_write(*(int *)(uVar1 + 0x28) + 100);
        uVar2 = vfs_unlink(*(undefined4 *)(iStack_b4 + 0x28),uVar1,0);
        dput(uVar1);
        up_write(*(int *)(iStack_b4 + 0x28) + 100);
        path_put(&uStack_b8);
        if ((uVar2 + 2 & 0xfffffffd) != 0) {
          return uVar2;
        }
        pcVar3 = strchr(param_1,0x2f);
        if (pcVar3 == (char *)0x0) {
          return uVar2;
        }
        pcVar3 = (char *)kstrdup(param_1,0x24000c0);
        if (pcVar3 == (char *)0x0) {
          return uVar2;
        }
        do {
          pcVar4 = strrchr(pcVar3,0x2f);
          uVar1 = 0xffffffff;
          if (pcVar4 == (char *)0x0) break;
          *pcVar4 = '\0';
          uVar5 = kern_path_locked(pcVar3,auStack_70);
          if (uVar5 < 0xfffff001) {
            if (*(int *)(uVar5 + 0x28) == 0) {
              uVar1 = 0xfffffffe;
            }
            else if (*(undefined1 **)(*(int *)(uVar5 + 0x28) + 0x120) == &DAT_c08497f8) {
              uVar1 = vfs_rmdir(*(undefined4 *)(iStack_6c + 0x28),uVar5);
            }
            dput(uVar5);
            up_write(*(int *)(iStack_6c + 0x28) + 100);
            path_put(auStack_70);
            uVar5 = uVar1;
          }
        } while (uVar5 == 0);
        kfree(pcVar3);
        return uVar2;
      }
    }
  }
  dput(uVar1);
LAB_c0588c12:
  up_write(*(int *)(iStack_b4 + 0x28) + 100);
  path_put(&uStack_b8);
  return uVar2;
}
