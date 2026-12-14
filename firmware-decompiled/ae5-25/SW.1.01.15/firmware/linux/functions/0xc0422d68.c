// 功能：int 向量 proc 处理核心：读时用转换回调输出每个元素，写时解析输入、调用转换回调并校验范围，处理缓冲区与错误码。
// 名称：__do_proc_dointvec
// 地址：0xc0422d68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0422f56) */
/* WARNING: Removing unreachable block (ram,0xc0422f66) */
/* WARNING: Type propagation algorithm not settling */

uint __do_proc_dointvec(int param_1,int param_2,uint param_3,undefined4 param_4,uint *param_5,
                       uint *param_6,code *param_7,undefined4 param_8)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_35;
  uint uStack_34;
  uint uStack_30;
  undefined4 auStack_2c [2];

  if (((param_1 == 0) || (*(uint *)(param_2 + 8) == 0)) || (uStack_34 = *param_5, uStack_34 == 0)) {
LAB_c0422e08:
    *param_5 = 0;
    return 0;
  }
  uVar2 = *param_6;
  uVar5 = param_6[1];
  if (param_3 == 0 && (uVar2 != 0 || uVar5 != 0)) goto LAB_c0422e08;
  uVar6 = *(uint *)(param_2 + 8) >> 2;
  if (param_7 == (code *)0x0) {
    param_7 = do_proc_dointvec_conv + 1;
  }
  uStack_3c = param_4;
  if (param_3 == 0) {
    uStack_40 = 0;
  }
  else {
    if (uVar2 != 0 || uVar5 != 0) {
      uVar4 = 0;
      goto LAB_c0422f06;
    }
    if (0xfff < uStack_34) {
      uStack_34 = 0xfff;
    }
    uStack_40 = memdup_user_nul(param_4,uStack_34);
    if (0xfffff000 < uStack_40) {
      return uStack_40;
    }
    uStack_30 = uStack_40;
    if (uStack_34 == 0) {
      kfree();
      return 0xffffffea;
    }
  }
  bVar1 = true;
  if (uVar6 == 0) {
    bVar1 = true;
    uStack_44 = 1;
    uVar4 = 0;
LAB_c0422f3e:
    if (param_3 != 0) {
      param_3 = 1;
    }
    if ((param_3 & uStack_44) != 0) {
      if (uStack_34 != 0) goto LAB_c0422e7e;
      goto LAB_c0422e90;
    }
LAB_c0422f82:
    if ((param_3 != 0) && (kfree(uStack_40), bVar1)) {
      if (uVar4 == 0) {
        return 0xffffffea;
      }
      return uVar4;
    }
LAB_c0422ef4:
    uVar2 = uStack_34;
  }
  else {
    do {
      uStack_44 = 0;
      if (param_3 == 0) {
        iVar3 = (*param_7)(&uStack_35,auStack_2c,param_1,0,param_8);
        if (iVar3 != 0) {
LAB_c0422ee8:
          if (!(param_3 == 0 && !bVar1)) {
            uVar4 = 0xffffffea;
            if (param_3 != 0) {
              param_3 = 1;
            }
            goto LAB_c0422f82;
          }
          uVar4 = 0xffffffea;
          goto LAB_c0422ef4;
        }
        if (((!bVar1) && (uStack_34 != 0)) &&
           (uVar4 = proc_put_char_part_0(&uStack_3c,&uStack_34,9), uVar4 != 0)) goto LAB_c0422ef4;
        uVar4 = proc_put_long(&uStack_3c,&uStack_34,auStack_2c[0],uStack_35);
        if (uVar4 != 0) {
          if (!bVar1) goto LAB_c0422ef4;
          goto LAB_c0422f3e;
        }
      }
      else {
        uVar2 = skip_spaces(uStack_30);
        uStack_34 = uStack_34 - (uVar2 - uStack_30);
        uStack_30 = uVar2;
        if (uStack_34 == 0) {
          uStack_44 = 1;
          uVar4 = 0;
          goto LAB_c0422f3e;
        }
        uVar4 = proc_get_long_constprop_0
                          (&uStack_30,&uStack_34,auStack_2c,&uStack_35,&DAT_c06d0064,0);
        if (uVar4 != 0) {
          goto LAB_c0422f3e;
        }
        iVar3 = (*param_7)(&uStack_35,auStack_2c,param_1,1,param_8);
        if (iVar3 != 0) goto LAB_c0422ee8;
      }
      param_1 = param_1 + 4;
      if (uStack_34 == 0) {
        uVar4 = 0;
        uVar2 = 0;
        if (param_3 == 0) goto LAB_c0422ef6;
        uStack_44 = 1;
        uVar4 = 0;
        bVar1 = false;
        goto LAB_c0422f3e;
      }
      uVar6 = uVar6 - 1;
      bVar1 = false;
    } while (uVar6 != 0);
    if (param_3 == 0) {
      uVar4 = proc_put_char_part_0(&uStack_3c,&uStack_34,10);
      uVar2 = uStack_34;
    }
    else {
LAB_c0422e7e:
      uVar2 = skip_spaces(uStack_30);
      uStack_34 = uStack_34 - (uVar2 - uStack_30);
      uStack_30 = uVar2;
LAB_c0422e90:
      kfree(uStack_40);
      if (bVar1) {
        return 0xffffffea;
      }
      uVar4 = 0;
      uVar2 = uStack_34;
    }
  }
LAB_c0422ef6:
  uStack_34 = *param_5 - uVar2;
  *param_5 = uStack_34;
  uVar2 = *param_6;
  uVar5 = param_6[1];
LAB_c0422f06:
  *param_6 = uVar2 + uStack_34;
  param_6[1] = uVar5 + CARRY4(uVar2,uStack_34);
  return uVar4;
}
