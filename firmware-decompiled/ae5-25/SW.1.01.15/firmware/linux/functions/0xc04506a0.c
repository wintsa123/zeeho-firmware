// 功能：释放 futex_key 持有的引用：文件 inode 调用 iput，匿名共享映射递减 mm 引用并按需 __mmdrop，非共享键不处理。
// 名称：drop_futex_key_refs
// 地址：0xc04506a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_futex_key_refs(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if (*(int *)(param_1 + 4) == 0) {
    if (DAT_c083473c == '\0') {
      DAT_c083473c = 1;
      warn_slowpath_null("kernel/futex.c",0x1ce);
      return;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 8) & 3;
    if (uVar3 == 1) {
      iput();
      return;
    }
    if (uVar3 != 2) {
      return;
    }
    piVar4 = (int *)(*(int *)(param_1 + 4) + 0x2c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __mmdrop();
      return;
    }
  }
  return;
}
