// 功能：功能未能确认；可见对 _find_next_bit_le、_find_next_zero_bit_le 的调用。
// 名称：proc_do_large_bitmap
// 地址：0xc04231d4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * proc_do_large_bitmap(int param_1,int param_2,undefined4 param_3,uint *param_4,uint *param_5)

{
  char *pcVar1;
  void *__src;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  size_t __n;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  void *__dest;
  undefined4 uStack_44;
  char cStack_40;
  char cStack_3f;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  uint uStack_38;
  char *pcStack_34;
  uint uStack_30;
  uint auStack_2c [2];

  uStack_38 = *param_4;
  uVar6 = *(uint *)(param_1 + 8);
  __dest = (void *)**(undefined4 **)(param_1 + 4);
  uStack_3e = 0x2c2d;
  uStack_3c = 10;
  uStack_3b = 0xa2c;
  uStack_39 = 0;
  if (uStack_38 == 0 || (__dest == (void *)0x0 || uVar6 == 0)) {
LAB_c042322e:
    *param_4 = 0;
    return (char *)0x0;
  }
  uStack_44 = param_3;
  if (param_5[1] == 0 && *param_5 == 0) {
    if (param_2 == 0) {
      bVar7 = true;
      iVar2 = 0;
      while (uVar3 = _find_next_bit_le(__dest,uVar6,iVar2), uVar3 < uVar6) {
        iVar2 = _find_next_zero_bit_le(__dest,uVar6,uVar3 + 1);
        if (((!bVar7) && (uStack_38 != 0)) &&
           (pcVar4 = (char *)proc_put_char_part_0(&uStack_44,&uStack_38,0x2c), pcVar4 != (char *)0x0
           )) {
          __src = (void *)0x0;
          goto LAB_c042345e;
        }
        pcVar4 = (char *)proc_put_long(&uStack_44,&uStack_38,uVar3,0);
        if ((pcVar4 != (char *)0x0) ||
           ((uVar3 != iVar2 - 1U &&
            (((uStack_38 != 0 &&
              (pcVar4 = (char *)proc_put_char_part_0(&uStack_44,&uStack_38,0x2d),
              pcVar4 != (char *)0x0)) ||
             (pcVar4 = (char *)proc_put_long(&uStack_44,&uStack_38,iVar2 - 1U,0),
             pcVar4 != (char *)0x0)))))) goto LAB_c042346e;
        if (uStack_38 == 0) goto LAB_c04233e4;
        bVar7 = false;
      }
      if ((uStack_38 != 0) &&
         (pcVar4 = (char *)proc_put_char_part_0(&uStack_44,&uStack_38,10), pcVar4 != (char *)0x0)) {
LAB_c042346e:
        __src = (void *)0x0;
LAB_c042345e:
        kfree(__src);
        return pcVar4;
      }
LAB_c04233e4:
      __src = (void *)0x0;
      goto LAB_c04233e6;
    }
  }
  else if (param_2 == 0) goto LAB_c042322e;
  if (0xfff < uStack_38) {
    uStack_38 = 0xfff;
  }
  pcVar1 = (char *)memdup_user_nul(param_3,uStack_38);
  if ((char *)0xfffff000 < pcVar1) {
    return pcVar1;
  }
  __n = (uVar6 + 0x1f >> 5) << 2;
  pcStack_34 = pcVar1;
  __src = (void *)__kmalloc(__n,0x24080c0);
  if (__src == (void *)0x0) {
    kfree(pcVar1);
    return &DAT_fffffff4;
  }
  if (uStack_38 != 0) {
    pcVar4 = pcStack_34 + uStack_38;
    do {
      pcVar5 = pcStack_34 + 1;
      uVar3 = (int)pcVar4 - (int)pcVar5;
      if (*pcStack_34 != '\n') {
        if (uStack_38 != 0) {
          goto LAB_c04232ba;
        }
        break;
      }
      uStack_38 = uVar3;
      pcStack_34 = pcVar5;
    } while (pcVar4 != pcVar5);
  }
  goto LAB_c0423332;
LAB_c04232ba:
  do {
    pcVar4 = (char *)proc_get_long_constprop_0
                               (&pcStack_34,&uStack_38,&uStack_30,&cStack_3f,&uStack_3e,&cStack_40);
    if (pcVar4 != (char *)0x0) {
LAB_c0423472:
      kfree(pcVar1);
      goto LAB_c042345e;
    }
    if ((uVar6 <= uStack_30) || (cStack_3f != '\0')) {
LAB_c0423454:
      pcVar4 = &DAT_ffffffea;
      kfree(pcVar1);
      goto LAB_c042345e;
    }
    auStack_2c[0] = uStack_30;
    if (uStack_38 != 0) {
      uStack_38 = uStack_38 - 1;
      pcStack_34 = pcStack_34 + 1;
    }
    if (cStack_40 == '-') {
      pcVar4 = (char *)proc_get_long_constprop_0
                                 (&pcStack_34,&uStack_38,auStack_2c,&cStack_3f,&uStack_3b,&cStack_40
                                 );
      if (pcVar4 != (char *)0x0) goto LAB_c0423472;
      if (((uVar6 <= auStack_2c[0]) || (cStack_3f != '\0')) || (auStack_2c[0] < uStack_30))
      goto LAB_c0423454;
      if (uStack_38 != 0) {
        uStack_38 = uStack_38 - 1;
        pcStack_34 = pcStack_34 + 1;
      }
    }
    bitmap_set(__src,uStack_30,(auStack_2c[0] + 1) - uStack_30);
    if (uStack_38 == 0) break;
    pcVar4 = pcStack_34 + uStack_38;
    do {
      pcVar5 = pcStack_34 + 1;
      uVar3 = (int)pcVar4 - (int)pcVar5;
      if (*pcStack_34 != '\n') {
        break;
      }
      uStack_38 = uVar3;
      pcStack_34 = pcVar5;
    } while (pcVar4 != pcVar5);
  } while (uStack_38 != 0);
LAB_c0423332:
  kfree(pcVar1);
  if (param_5[1] == 0 && *param_5 == 0) {
    mmiocpy(__dest,__src,__n);
  }
  else {
    __bitmap_or(__dest,__dest,__src,uVar6);
  }
LAB_c04233e6:
  kfree(__src);
  uStack_38 = *param_4 - uStack_38;
  *param_4 = uStack_38;
  uVar6 = *param_5;
  *param_5 = uVar6 + uStack_38;
  param_5[1] = param_5[1] + (uint)CARRY4(uVar6,uStack_38);
  return (char *)0x0;
}
