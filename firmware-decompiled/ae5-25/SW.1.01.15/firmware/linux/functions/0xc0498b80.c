// 功能：慢速查找子项：在父目录 inode 的 i_rwsem 读锁下调用 d_alloc_parallel 分配或查找 dentry，命中已初始化或无效项时分别返回或 d_invalidate 重试，结束时 __d_lookup_done 唤醒并行查找者。
// 名称：lookup_slow
// 地址：0xc0498b80
// 组件：Linux
// 反编译器：Ghidra 12.2

int * lookup_slow(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_28;
  undefined1 *puStack_24;

  puStack_24 = (undefined1 *)&puStack_28;
  puStack_28 = (undefined1 *)&puStack_28;
  iVar3 = *(int *)(param_2 + 0x28);
  iVar4 = iVar3 + 100;
  down_read(iVar4);
  if (*(int *)(iVar3 + 0xc) << 0x1b < 0) {
    up_read(iVar4);
    return (int *)0xfffffffe;
  }
  do {
    piVar1 = (int *)d_alloc_parallel(param_2,param_1,&puStack_28);
    if ((int *)0xfffff000 < piVar1) {
LAB_c0498bd8:
      up_read(iVar4);
      return piVar1;
    }
    if (*piVar1 << 3 < 0) {
      piVar2 = (int *)(*(code *)**(undefined4 **)(iVar3 + 0x18))(iVar3,piVar1,param_3);
      if (*piVar1 << 3 < 0) {
        __d_lookup_done(piVar1);
      }
      if (piVar2 != (int *)0x0) {
        dput(piVar1);
        piVar1 = piVar2;
      }
      goto LAB_c0498bd8;
    }
    if ((-1 < *piVar1 << 0x1d) || ((param_3 & 0x80) != 0)) goto LAB_c0498bd8;
    piVar2 = (int *)(**(code **)piVar1[0x16])(piVar1,param_3);
    if (0 < (int)piVar2) goto LAB_c0498bd8;
    if (piVar2 != (int *)0x0) {
      dput(piVar1);
      piVar1 = piVar2;
      goto LAB_c0498bd8;
    }
    d_invalidate();
    dput(piVar1);
  } while( true );
}
