// 功能：功能未能确认；FUSE的写入路径（fuse_write_begin），调用 warn_slowpath_null、grab_cache_page_write_begin、fuse_wait_on_page_writeback。
// 名称：fuse_write_begin
// 地址：0xc04e3f74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_write_begin(int param_1,int *param_2,uint param_3,int param_4,int param_5,
                    undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined1 auStack_98 [128];

  if (-1 < (int)((uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 600) + 0xb0)
                << 0x19)) {
    warn_slowpath_null("fs/fuse/file.c",0x7a4);
  }
  piVar1 = (int *)grab_cache_page_write_begin(param_2,param_3 >> 0xc | param_4 << 0x14,param_6);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0xc;
  }
  else {
    fuse_wait_on_page_writeback(*param_2,piVar1[2]);
    if (piVar1[5] << 0x1f < 0) {
      piVar4 = (int *)(piVar1[5] + -1);
    }
    else {
      piVar4 = piVar1;
    }
    if ((-1 < *piVar4 << 0x1c) && (param_5 != 0x1000)) {
      iVar2 = *(int *)(*param_2 + 0x34);
      bVar5 = (param_3 & 0xfffff000) < *(uint *)(*param_2 + 0x30);
      if ((int)((param_4 - iVar2) - (uint)bVar5) < 0 ==
          (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)bVar5))) {
        if ((param_3 & 0xfff) != 0) {
          iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
          *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
          __memzero(((int)piVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000);
          iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
          *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
          if (*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          flush_dcache_page(piVar1);
        }
      }
      else {
        iVar2 = fuse_do_readpage(param_1,piVar1);
        if (iVar2 != 0) {
          unlock_page(piVar1);
          if (piVar1[5] << 0x1f < 0) {
            piVar1 = (int *)(piVar1[5] + -1);
          }
          piVar4 = piVar1 + 4;
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar5 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar5);
          *piVar4 = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            __put_page(piVar1);
            return iVar2;
          }
          return iVar2;
        }
      }
    }
    iVar2 = 0;
    *param_7 = (int)piVar1;
  }
  return iVar2;
}
