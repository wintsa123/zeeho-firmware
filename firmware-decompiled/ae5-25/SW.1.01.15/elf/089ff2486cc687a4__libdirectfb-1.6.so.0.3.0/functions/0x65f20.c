// 功能：实现 IDirectFBSurface_Window_Construct：处理相关业务逻辑；调用 direct_calloc、CoreWindow_GetInsets、CoreWindow_GetSurface、IDirectFBSurface_Construct、fusion_ref_down，使用字符串 "IDirectFBSurface_Window_Construct"，并访问全局量 LAB_000658cc_1，根据条件分支处理。
// 名称：IDirectFBSurface_Window_Construct
// 地址：0x65f20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int IDirectFBSurface_Window_Construct
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
              uint param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_3c;
  undefined1 auStack_38 [20];

  iVar3 = *param_1;
  if (iVar3 == 0) {
    iVar3 = direct_calloc(1,0x4c8);
    *param_1 = iVar3;
  }
  iVar1 = CoreWindow_GetInsets(param_5,auStack_38);
  if ((iVar1 == 0) && (iVar1 = CoreWindow_GetSurface(param_5,&local_3c), iVar1 == 0)) {
    iVar1 = IDirectFBSurface_Construct
                      (param_1,param_2,param_3,param_4,auStack_38,local_3c,param_6,param_7,param_8);
    fusion_ref_down(local_3c + 0x20,0);
    if (iVar1 == 0) {
      iVar1 = fusion_ref_up(param_5 + 0x20,0);
      if (iVar1 == 0) {
        *(int *)(iVar3 + 0x4c0) = param_5;
        if ((param_6 & 0x230) == 0) {
          if (*(char *)(dfb_config + 0x642) == '\0') {
            if (-1 < *direct_config << 0x1d) {
              direct_messages_warn
                        ("IDirectFBSurface_Window_Construct","idirectfbsurface_window.c",0x1fe,
                         "Non-flipping window surface and no \'autoflip-window\' option used");
            }
          }
          else {
            uVar2 = direct_thread_create(0,0x65929,param_1,"Flipping");
            *(undefined4 *)(iVar3 + 0x4c4) = uVar2;
          }
        }
        param_1[4] = (int)&LAB_000658cc_1;
        param_1[0x14] = 0x65965;
        param_1[0x15] = 0x65c55;
        param_1[0x37] = (int)&LAB_0006606c_1;
        return 0;
      }
      IDirectFBSurface_Destruct(param_1);
      iVar1 = 0x192fa3a9;
    }
  }
  return iVar1;
}
