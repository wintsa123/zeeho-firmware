// 功能：功能未能确认；帧缓冲的设置路径（fb_set_var），调用 fb_var_to_videomode、fb_mode_is_equal、fb_notifier_call_chain。
// 名称：fb_set_var
// 地址：0xc054a080
// 组件：Linux
// 反编译器：Ghidra 12.2

int fb_set_var(int param_1,void *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  void *__src;
  int iVar7;
  bool bVar8;
  int iStack_108;
  uint *puStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;

  uVar5 = *(uint *)((int)param_2 + 0x54);
  if ((int)(uVar5 << 0x17) < 0) {
    fb_var_to_videomode(&uStack_100);
    fb_var_to_videomode(&uStack_c8,param_1 + 0x24);
    iVar7 = fb_mode_is_equal(&uStack_100,&uStack_c8);
    if (iVar7 == 0) {
      puStack_104 = &uStack_100;
      iStack_108 = param_1;
      iVar7 = fb_notifier_call_chain(4,&iStack_108);
      if (iVar7 == 0) {
        fb_delete_videomode(&uStack_100,param_1 + 0x214);
        return 0;
      }
    }
  }
  else {
    if ((int)(uVar5 << 0x18) < 0) {
      uVar1 = *(ushort *)(param_1 + 0x100);
    }
    else {
      iVar7 = memcmp((void *)(param_1 + 0x24),param_2,0xa0);
      if (iVar7 == 0) {
        return 0;
      }
      uVar1 = *(ushort *)(param_1 + 0x100);
    }
    if (((-1 < (int)((uint)uVar1 << 0x1f)) || (*(uint *)((int)param_2 + 0x1c) < 2)) ||
       ((((*(int *)((int)param_2 + 0x20) == 0 &&
          ((((*(int *)((int)param_2 + 0x2c) == 0 && (*(int *)((int)param_2 + 0x38) == 0)) &&
            (*(int *)((int)param_2 + 0x44) == 0)) &&
           ((*(int *)((int)param_2 + 0x24) == 0 && (*(int *)((int)param_2 + 0x30) == 0)))))) &&
         (*(int *)((int)param_2 + 0x3c) == 0)) &&
        (((*(int *)((int)param_2 + 0x48) == 0 && (*(int *)((int)param_2 + 0x28) == 0)) &&
         ((*(int *)((int)param_2 + 0x34) == 0 &&
          ((*(int *)((int)param_2 + 0x40) == 0 && (*(int *)((int)param_2 + 0x4c) == 0)))))))))) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x220) + 0x14);
      if (pcVar4 == (code *)0x0) {
        mmiocpy(param_2,(void *)(param_1 + 0x24),0xa0);
        return 0;
      }
      uVar6 = *(uint *)(param_1 + 8);
      iVar2 = (*pcVar4)(param_2,param_1);
      iVar7 = iVar2;
      if ((iVar2 == 0) && ((*(uint *)((int)param_2 + 0x54) & 0xf) == 0)) {
        iVar7 = *(int *)(param_1 + 0x220);
        if (*(int *)(iVar7 + 0x4c) != 0) {
          __memzero(&uStack_100,0x10);
          __memzero(&uStack_c8,0x10);
          uStack_f4 = (uVar5 & 0x7f) >> 6;
          iStack_108 = param_1;
          puStack_104 = &uStack_100;
          fb_notifier_call_chain(0xd,&iStack_108);
          (**(code **)(*(int *)(param_1 + 0x220) + 0x4c))(param_1,&uStack_c8,param_2);
          if ((uStack_fc & ~uStack_c4) != 0 || (uStack_100 & ~uStack_c8) != 0) {
            return -0x16;
          }
          if (uStack_c0 < uStack_f8) {
            return -0x16;
          }
          iVar7 = *(int *)(param_1 + 0x220);
        }
        __src = (void *)(param_1 + 0x24);
        mmiocpy(&uStack_c8,__src,0xa0);
        mmiocpy(__src,param_2,0xa0);
        if ((*(code **)(iVar7 + 0x18) == (code *)0x0) ||
           (iVar7 = (**(code **)(iVar7 + 0x18))(param_1), iVar7 == 0)) {
          fb_pan_display(param_1,__src);
          fb_set_cmap(param_1 + 0x1fc,param_1);
          uVar3 = fb_var_to_videomode(&uStack_100,__src);
          if ((*(int *)(param_1 + 0x218) != 0) &&
             ((*(int *)(param_1 + 0x214) != 0 && (param_1 + 0x214 != *(int *)(param_1 + 0x214))))) {
            iVar7 = fb_add_videomode(&uStack_100);
            uVar3 = 0;
            if (iVar7 != 0) {
              return iVar7;
            }
          }
          if ((uVar6 & 0x10000) == 0) {
            iVar7 = 0;
          }
          else {
            bVar8 = (uVar5 & 0x40) != 0;
            if (bVar8) {
              uVar3 = 0xb;
            }
            *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
            if (!bVar8) {
              uVar3 = 1;
            }
            puStack_104 = &uStack_100;
            iStack_108 = param_1;
            fb_notifier_call_chain(uVar3,&iStack_108);
            iVar7 = iVar2;
          }
        }
        else {
          mmiocpy(__src,&uStack_c8,0xa0);
          printk(&DAT_c07635f8,iVar7);
        }
      }
      return iVar7;
    }
  }
  return -0x16;
}
