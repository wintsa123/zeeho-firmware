// 功能：读取 empty_filp。
// 名称：get_empty_filp
// 地址：0xc0493ab8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_empty_filp(void)

{
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  bool bVar3;
  undefined4 uStack_20;

  piVar2 = *(int **)(*(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x308);
  uStack_20 = in_r3;
  if (((_DAT_c0843410 < DAT_c08197e0) || (iVar1 = capable(0x15), iVar1 != 0)) ||
     (_DAT_c0843414 < (int)(uint)(_DAT_c0843410 < DAT_c08197e0))) {
    iVar1 = kmem_cache_alloc(DAT_c080098c,0x24080c0);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      bVar3 = 0xfffffffe < _DAT_c0843410;
      _DAT_c0843410 = _DAT_c0843410 + 1;
      _DAT_c0843414 = _DAT_c0843414 + (uint)bVar3;
      HintPreloadData(piVar2);
      piVar2[0x1c] = 0;
      do {
        ExclusiveAccess(piVar2);
        bVar3 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar3);
      *piVar2 = *piVar2 + 1;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(int **)(iVar1 + 0x4c) = piVar2;
      __mutex_init(iVar1 + 0x24,"&f->f_pos_lock",0xc0843420);
      *(int *)(iVar1 + 0x7c) = iVar1 + 0x7c;
      *(int *)(iVar1 + 0x80) = iVar1 + 0x7c;
      *(int *)(iVar1 + 0x84) = iVar1 + 0x84;
      *(int *)(iVar1 + 0x88) = iVar1 + 0x84;
    }
  }
  else if ((int)_DAT_c084341c < (int)_DAT_c0843410) {
    printk(&DAT_c0755720);
    iVar1 = -0x17;
    _DAT_c084341c = _DAT_c0843410;
  }
  else {
    iVar1 = -0x17;
  }
  return iVar1;
}
