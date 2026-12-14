// 功能：rmdir(2) 系统调用实现：getname_flags 复制路径，filename_parentat 取父目录，mnt_want_write 与 down_write 锁目录，__lookup_hash 找目标，确认是目录后调用 vfs_rmdir，最后统一释放锁/写标志、dput/putname。
// 名称：do_rmdir
// 地址：0xc049c184
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_rmdir(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];

  iVar5 = 0;
  do {
    uVar1 = getname_flags(param_2,0);
    uVar2 = filename_parentat(param_1,uVar1,iVar5,&uStack_40,auStack_38,&iStack_44);
    if (0xfffff000 < uVar2) {
      return uVar2;
    }
    if (iStack_44 - 1U < 3) {
      uVar4 = *(uint *)(&DAT_c06d2b90 + (iStack_44 - 1U) * 4);
      bVar6 = uVar4 == 0xffffff8c;
      if (iVar5 != 0) {
        bVar6 = false;
      }
    }
    else {
      uVar4 = mnt_want_write(uStack_40);
      if (uVar4 == 0) {
        down_write(*(int *)(iStack_3c + 0x28) + 100);
        uVar4 = __lookup_hash(auStack_38,iStack_3c,iVar5);
        if (uVar4 < 0xfffff001) {
          if (*(int *)(uVar4 + 0x28) == 0) {
            uVar3 = 0xfffffffe;
            bVar6 = false;
          }
          else {
            uVar3 = vfs_rmdir(*(undefined4 *)(iStack_3c + 0x28));
            bVar6 = uVar3 == 0xffffff8c;
            if (iVar5 != 0) {
              bVar6 = false;
            }
          }
          dput(uVar4);
          uVar4 = uVar3;
        }
        else {
          bVar6 = iVar5 == 0 && uVar4 == 0xffffff8c;
        }
        up_write(*(int *)(iStack_3c + 0x28) + 100);
        mnt_drop_write(uStack_40);
      }
      else {
        bVar6 = iVar5 == 0 && uVar4 == 0xffffff8c;
      }
    }
    iVar5 = 0x20;
    dput(iStack_3c);
    mntput(uStack_40);
    putname(uVar2);
  } while (bVar6);
  return uVar4;
}
