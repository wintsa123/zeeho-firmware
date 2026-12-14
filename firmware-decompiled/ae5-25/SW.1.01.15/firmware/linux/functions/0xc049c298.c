// 功能：unlink/unlinkat(2) 实现：getname_flags 取路径，filename_parentat 定位父目录，加目录锁后 __lookup_hash 取 dentry；按 AT_REMOVEDIR 走 vfs_rmdir 或走 vfs_unlink/__break_lease，随后 dput/iput、释放锁与 name。
// 名称：do_unlinkat
// 地址：0xc049c298
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * do_unlinkat(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;

  uVar7 = 0;
  iStack_44 = 0;
  iStack_4c = 2;
  do {
    uVar1 = getname_flags(param_2,0);
    puVar2 = (uint *)filename_parentat(param_1,uVar1,uVar7,&uStack_40,auStack_38,&iStack_48);
    if ((uint *)0xfffff000 < puVar2) {
      return puVar2;
    }
    if (iStack_48 != 0) {
      dput(iStack_3c);
      mntput(uStack_40);
      putname(puVar2);
      return (uint *)0xffffffeb;
    }
    puVar3 = (uint *)mnt_want_write(uStack_40);
    if (puVar3 == (uint *)0x0) {
      do {
        while( true ) {
          down_write(*(int *)(iStack_3c + 0x28) + 100);
          puVar3 = (uint *)__lookup_hash(auStack_38,iStack_3c,uVar7);
          if (puVar3 < (uint *)0xfffff001) {
            if (*(char *)(iStack_30 + iStack_34) == '\0') {
              uVar8 = puVar3[10];
              if ((*puVar3 & 0x700000) == 0) {
                puVar6 = (uint *)0xfffffffe;
              }
              else {
                ihold(uVar8);
                puVar6 = (uint *)vfs_unlink(*(undefined4 *)(iStack_3c + 0x28),puVar3,&iStack_44);
              }
              dput(puVar3);
              up_write(*(int *)(iStack_3c + 0x28) + 100);
              puVar3 = puVar6;
              if (uVar8 != 0) {
                iput(uVar8);
              }
            }
            else if ((*puVar3 & 0x700000) == 0) {
              dput();
              puVar3 = (uint *)0xfffffffe;
              up_write(*(int *)(iStack_3c + 0x28) + 100);
            }
            else {
              if ((*puVar3 & 0x600000) == 0x200000) {
                puVar3 = (uint *)0xffffffeb;
              }
              else {
                puVar3 = (uint *)0xffffffec;
              }
              dput();
              up_write(*(int *)(iStack_3c + 0x28) + 100);
            }
          }
          else {
            up_write(*(int *)(iStack_3c + 0x28) + 100);
          }
          if (iStack_44 == 0) goto LAB_c049c3b4;
          iVar5 = *(int *)(iStack_44 + 0xc0);
          if ((iVar5 != 0) &&
             ((piVar4 = *(int **)(iVar5 + 0x10), piVar4 != (int *)(iVar5 + 0x10) ||
              (piVar4 != (int *)*(int *)(iVar5 + 0x14))))) break;
          iput(iStack_44);
          iStack_44 = 0;
        }
        puVar3 = (uint *)__break_lease(iStack_44,1,4);
        iput(iStack_44);
        iStack_44 = 0;
      } while (puVar3 == (uint *)0x0);
LAB_c049c3b4:
      mnt_drop_write(uStack_40);
    }
    dput(iStack_3c);
    mntput(uStack_40);
    putname(puVar2);
    if (puVar3 != (uint *)0xffffff8c) {
      return puVar3;
    }
    uVar7 = 0x20;
    if (iStack_4c == 1) {
      return (uint *)0xffffff8c;
    }
    iStack_4c = 1;
  } while( true );
}
