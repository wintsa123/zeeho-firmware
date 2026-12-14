// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreSurface_GetPalette、direct_calloc、direct_messages_warn、IDirectFBPalette_Construct、fusion_ref_down，使用字符串 "IDirectFBSurface_GetPalette"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000640a0
// 地址：0x640a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000640a0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar1 = 0x192fa3ac;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x68);
    if (iVar1 == 0) {
      iVar1 = 0x192fa3bd;
    }
    else if (*(int *)(iVar1 + 0x1e8) == 0) {
      iVar1 = 0x192fa3ad;
    }
    else {
      if (param_2 == (int *)0x0) {
        return 0x192fa3b1;
      }
      iVar1 = CoreSurface_GetPalette(iVar1,local_1c);
      if (iVar1 == 0) {
        iVar1 = direct_calloc(1,0x38);
        if (iVar1 == 0) {
          direct_messages_warn
                    ("IDirectFBSurface_GetPalette","idirectfbsurface.c",0x1c7,"out of memory");
        }
        iVar2 = IDirectFBPalette_Construct(iVar1,local_1c[0],*(undefined4 *)(iVar2 + 0x404));
        if (iVar2 == 0) {
          *param_2 = iVar1;
        }
        fusion_ref_down(local_1c[0] + 0x20,0);
        return iVar2;
      }
    }
  }
  return iVar1;
}
