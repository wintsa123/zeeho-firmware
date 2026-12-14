// 功能：utimes 公共实现：mnt_want_write 取得写引；根据 times 参数里的哨兵值(0x3fffffff=UTIME_OMIT、0x3ffffffe=UTIME_NOW)组装 iattr.ia_valid 标志(ATTR_ATIME/MTIME/NOW/CTIME 等)与时间字段；加 inode->i_rwsem 写锁并调用 notify_change，遇租约冲突则 __break_lease 后重试(iput 中间 inode)；结束 mnt_drop_write 并返回结果。
// 名称：utimes_common
// 地址：0xc04ae410
// 组件：Linux
// 反编译器：Ghidra 12.2

int utimes_common(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_54;
  uint auStack_50 [6];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  iStack_54 = 0;
  iVar3 = *(int *)(param_1[1] + 0x28);
  iVar1 = mnt_want_write(*param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == (undefined4 *)0x0) {
LAB_c04ae474:
    auStack_50[0] = 0x20070;
    goto LAB_c04ae47c;
  }
  iVar1 = param_2[1];
  if (iVar1 == 0x3fffffff) {
    iVar2 = param_2[3];
    if (iVar2 == 0x3fffffff) goto LAB_c04ae474;
    auStack_50[0] = 0x70;
    if (iVar2 != 0x3ffffffe) goto LAB_c04ae462;
LAB_c04ae4ee:
    auStack_50[0] = auStack_50[0] & 0xffffffdf;
  }
  else {
    if (iVar1 == 0x3ffffffe) {
      iVar2 = param_2[3];
      auStack_50[0] = 0x60;
    }
    else {
      uStack_38 = *param_2;
      auStack_50[0] = 0xf0;
      iVar2 = param_2[3];
      iStack_34 = iVar1;
    }
    if (iVar2 == 0x3ffffffe) goto LAB_c04ae4ee;
    if (iVar2 != 0x3fffffff) {
LAB_c04ae462:
      uStack_30 = param_2[2];
      auStack_50[0] = auStack_50[0] | 0x100;
      iStack_2c = iVar2;
    }
  }
  auStack_50[0] = auStack_50[0] | 0x10000;
LAB_c04ae47c:
  iVar3 = iVar3 + 100;
  do {
    while( true ) {
      down_write(iVar3);
      iVar1 = notify_change(param_1[1],auStack_50,&iStack_54);
      up_write(iVar3);
      if (iStack_54 == 0) goto LAB_c04ae4c2;
      iVar1 = *(int *)(iStack_54 + 0xc0);
      if ((iVar1 != 0) &&
         ((piVar4 = *(int **)(iVar1 + 0x10), piVar4 != (int *)(iVar1 + 0x10) ||
          (piVar4 != (int *)*(int *)(iVar1 + 0x14))))) break;
      iput(iStack_54,1,4);
      iStack_54 = 0;
    }
    iVar1 = __break_lease();
    iput(iStack_54);
    iStack_54 = 0;
  } while (iVar1 == 0);
LAB_c04ae4c2:
  mnt_drop_write(*param_1);
  return iVar1;
}
