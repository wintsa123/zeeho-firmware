// 功能：实现 _IO_proc_close：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6467c、LAB_41db931c_1，根据条件分支处理，包含循环遍历。
// 名称：_IO_proc_close
// 地址：0x41db91bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * _IO_proc_close(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_28;
  int iStack_24;

  iVar1 = DAT_41e6467c;
  if (DAT_41e6467c == 0) {
    local_28 = &LAB_41db931c_1;
    iStack_24 = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&local_28,&LAB_41db931c_1,0);
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (DAT_41e62b1c != iVar4 + -0x4c0) {
    do {
      ExclusiveAccess(0x41e62b14);
      bVar6 = DAT_41e62b14 == 0;
      if (!bVar6) goto LAB_41db9218;
      bVar6 = (bool)hasExclusiveAccess(0x41e62b14);
    } while (!bVar6);
    DAT_41e62b14 = 1;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_41db9218:
    if (!bVar6) {
      FUN_41dc3328();
    }
    DAT_41e62b1c = iVar4 + -0x4c0;
  }
  puVar2 = &DAT_41e62b10;
  if (DAT_41e62b10 == 0) {
LAB_41db923e:
    iVar5 = -1;
  }
  else {
    iVar3 = DAT_41e62b10;
    if (param_1 != DAT_41e62b10) {
      do {
        iVar5 = iVar3;
        iVar3 = *(int *)(iVar5 + 0xa4);
        if (iVar3 == 0) goto LAB_41db923e;
      } while (param_1 != iVar3);
      puVar2 = (undefined4 *)(iVar5 + 0xa4);
    }
    iVar5 = 0;
    *puVar2 = *(undefined4 *)(iVar3 + 0xa4);
  }
  iVar3 = DAT_41e62b14;
  if (DAT_41e62b18 == 0) {
    DAT_41e62b1c = DAT_41e62b18;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b14);
      bVar6 = (bool)hasExclusiveAccess(0x41e62b14);
    } while (!bVar6);
    DAT_41e62b14 = DAT_41e62b18;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e62b14,0x81,1);
    }
  }
  if (iVar1 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&local_28,0);
  }
  if ((iVar5 == 0) && (iVar1 = __close_nocancel(*(undefined4 *)(param_1 + 0x38)), -1 < iVar1)) {
    do {
      iVar1 = FUN_41e02cb8(*(undefined4 *)(param_1 + 0xa0),&local_28,0);
      if (iVar1 != -1) {
        return local_28;
      }
    } while (*(int *)((undefined *)0x8 + iVar4) == 4);
  }
  return (undefined1 *)0xffffffff;
}
