// 功能：通用 pipe 缓冲区获取引用：增加 buf->page 的引用计数并配合调试检查，使 splice 等路径在 pipe 缓冲区释放后仍能安全持有该页。
// 名称：generic_pipe_buf_get
// 地址：0xc0497588
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 generic_pipe_buf_get(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;

  iVar3 = *param_2;
  if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
    iVar3 = *(int *)(iVar3 + 0x14) + -1;
  }
  if (*(int *)(iVar3 + 0x10) < 1) {
    if (DAT_c0834773 == '\0') {
      DAT_c0834773 = '\x01';
      warn_slowpath_null("include/linux/mm.h",0x30e);
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    piVar2 = (int *)(iVar3 + 0x10);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    uVar4 = 1;
  }
  return uVar4;
}
