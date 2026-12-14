// 功能：unsigned long 向量 proc 处理核心：读时输出向量值，写时解析空格分隔的整数并按 min/max 校验，支持比例因子换算。
// 名称：__do_proc_doulongvec_minmax
// 地址：0xc0422a18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0422b8a) */
/* WARNING: Removing unreachable block (ram,0xc0422c5c) */

uint __do_proc_doulongvec_minmax
               (uint *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,uint *param_6
               ,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uStack_40;
  undefined4 uStack_3c;
  char cStack_35;
  uint uStack_34;
  uint uStack_30;
  uint auStack_2c [2];

  if (((param_1 == (uint *)0x0) || (uVar6 = *(uint *)(param_2 + 8), uVar6 == 0)) ||
     (uStack_34 = *param_5, uStack_34 == 0)) {
LAB_c0422a80:
    *param_5 = 0;
    return 0;
  }
  uVar2 = *param_6;
  uVar3 = param_6[1];
  if (uVar2 != 0 || uVar3 != 0) {
    if (param_3 == 0) goto LAB_c0422a80;
    uVar6 = 0;
    goto LAB_c0422a6c;
  }
  puVar8 = *(uint **)(param_2 + 0x1c);
  puVar4 = *(uint **)(param_2 + 0x20);
  uStack_3c = param_4;
  if (param_3 == 0) {
    uStack_40 = 0;
LAB_c0422a9e:
    uVar6 = uVar6 >> 2;
    if (uVar6 == 0) goto LAB_c0422bc4;
    puVar7 = param_1 + uVar6;
    bVar1 = true;
    do {
      if (param_3 == 0) {
        auStack_2c[0] = __udivsi3(*param_1 * param_8,param_7);
        if ((!bVar1) && (uVar6 = proc_put_char_part_0(&uStack_3c,&uStack_34,9), uVar6 != 0))
        goto LAB_c0422bf8;
        uVar6 = proc_put_long(&uStack_3c,&uStack_34,auStack_2c[0],0);
        if (uVar6 != 0) {
          bVar5 = false;
          if (!bVar1) goto LAB_c0422bf8;
          goto LAB_c0422bca;
        }
      }
      else {
        uVar6 = skip_spaces(uStack_30);
        uStack_34 = uStack_34 - (uVar6 - uStack_30);
        uStack_30 = uVar6;
        if (uStack_34 == 0) {
          bVar5 = true;
          uVar6 = 0;
          goto LAB_c0422bca;
        }
        uVar6 = proc_get_long_constprop_0
                          (&uStack_30,&uStack_34,auStack_2c,&cStack_35,&DAT_c06d0064,0);
        if (uVar6 != 0) {
          bVar5 = false;
          goto LAB_c0422bca;
        }
        if (cStack_35 == '\0') {
          auStack_2c[0] = __udivsi3(auStack_2c[0] * param_7,param_8);
          if (((puVar8 != (uint *)0x0) && (auStack_2c[0] < *puVar8)) ||
             ((puVar4 != (uint *)0x0 && (*puVar4 < auStack_2c[0])))) {
            uVar6 = 0xffffffea;
            bVar5 = false;
            goto LAB_c0422bca;
          }
          *param_1 = auStack_2c[0];
        }
      }
      param_1 = param_1 + 1;
      if (uStack_34 == 0) {
        bVar5 = true;
        uVar6 = 0;
        if (param_3 == 0) goto LAB_c0422bf6;
        uVar6 = 0;
        bVar1 = false;
        goto LAB_c0422bca;
      }
      bVar1 = false;
    } while (param_1 != puVar7);
    if (param_3 != 0) {
      uVar6 = skip_spaces(uStack_30);
      uStack_34 = uStack_34 - (uVar6 - uStack_30);
      uStack_30 = uVar6;
      kfree(uStack_40);
      goto LAB_c0422bf4;
    }
    uVar6 = proc_put_char_part_0(&uStack_3c,&uStack_34,10);
  }
  else {
    if (0xfff < uStack_34) {
      uStack_34 = 0xfff;
    }
    uStack_40 = memdup_user_nul(param_4,uStack_34);
    if (0xfffff000 < uStack_40) {
      return uStack_40;
    }
    uStack_30 = uStack_40;
    if (uStack_34 != 0) goto LAB_c0422a9e;
LAB_c0422bc4:
    bVar5 = true;
    uVar6 = 0;
    bVar1 = true;
LAB_c0422bca:
    if (param_3 == 0) {
      bVar5 = false;
    }
    if (!bVar5) {
      if ((param_3 != 0) && (kfree(uStack_40), bVar1)) {
        if (uVar6 == 0) {
          return 0xffffffea;
        }
        return uVar6;
      }
    }
    else {
      uVar6 = skip_spaces(uStack_30);
      uStack_34 = uStack_34 - (uVar6 - uStack_30);
      uStack_30 = uVar6;
      kfree(uStack_40);
      if (bVar1) {
        return 0xffffffea;
      }
LAB_c0422bf4:
      uVar6 = uStack_34;
LAB_c0422bf6:
      uStack_34 = uVar6;
      uVar6 = 0;
    }
  }
LAB_c0422bf8:
  uStack_34 = *param_5 - uStack_34;
  *param_5 = uStack_34;
  uVar2 = *param_6;
  uVar3 = param_6[1];
LAB_c0422a6c:
  *param_6 = uVar2 + uStack_34;
  param_6[1] = uVar3 + CARRY4(uVar2,uStack_34);
  return uVar6;
}
