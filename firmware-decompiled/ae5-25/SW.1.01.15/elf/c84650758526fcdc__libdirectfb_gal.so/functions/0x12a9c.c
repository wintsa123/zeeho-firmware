// 功能：实现 _FillRectangles：处理相关业务逻辑；调用 galStretchBlitDstNoAlpha、gco2D_SetSource、gco2D_SetStretchFactors、gco2D_StretchBlit、gco2D_Clear，根据条件分支处理，读写参数对象字段。
// 名称：_FillRectangles
// 地址：0x12a9c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void _FillRectangles(int param_1,int param_2)

{
  int iVar1;

  if (*(char *)(param_2 + 0x1c) == '\0') {
    if ((*(char *)(param_1 + 399) != '\0') && (*(char *)(param_1 + 0x18c) != '\0')) {
      galStretchBlitDstNoAlpha
                (param_1,param_2,param_1 + 0x30,1,*(undefined4 *)(param_1 + 0x1c0),
                 *(undefined4 *)(param_1 + 0x1b4));
      return;
    }
    iVar1 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
    if ((-1 < iVar1) &&
       (iVar1 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),0), -1 < iVar1)) {
      gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1b4),
                        *(undefined4 *)(param_1 + 0x1c0),*(undefined1 *)(param_1 + 300),
                        *(undefined1 *)(param_1 + 0x12d),*(undefined4 *)(param_1 + 0x108));
    }
  }
  else {
    if (((*(int *)(param_2 + 4) != 800) || (*(int *)(param_2 + 8) != 0x5007)) ||
       (((*(int *)(param_1 + 0x1ac) != 0 || (*(char *)(param_1 + 0x192) != '\0')) &&
        (*(int *)(param_1 + 0x8c) != 0x118005)))) {
      gco2D_Clear(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1b4),
                  *(undefined4 *)(param_1 + 0x1c0),**(undefined4 **)(param_1 + 0x1c4),
                  *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                  *(undefined4 *)(param_1 + 0x108));
      return;
    }
    iVar1 = gco2D_LoadSolidBrush
                      (*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x108),
                       *(int *)(param_1 + 0x108) != 0xd4,**(undefined4 **)(param_1 + 0x1c4),0);
    if (-1 < iVar1) {
      gco2D_Blit(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1b4),
                 *(undefined4 *)(param_1 + 0x1c0),0xf0,0xf0,*(undefined4 *)(param_1 + 0x108));
    }
  }
  return;
}
