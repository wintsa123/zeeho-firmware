// 功能：读取 userbuf。
// 名称：get_userbuf
// 地址：0xc0516888
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_userbuf(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 param_6,
               undefined4 param_7,int *param_8,int *param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_2 == 0 && param_3 != 0) {
    uVar1 = 0;
    if (param_4 != 0 || param_5 == 0) {
LAB_c05168e4:
      uVar4 = uVar1;
      goto LAB_c05168e6;
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar4 = 0;
    param_5 = 0;
    param_3 = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
LAB_c05169ba:
    iStack_34 = *(undefined4 *)(param_1 + 0x98);
    if (param_5 < uVar4) {
      param_5 = uVar4;
    }
    iStack_38 = *(int *)(param_1 + 0x94);
    uStack_2c = param_7;
    uStack_30 = param_6;
    iVar2 = __get_userbuf(param_2,param_5,1,param_3);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x98);
      *param_9 = iVar2;
      *param_8 = iVar2;
      return 0;
    }
    if (0 < _DAT_c0847ac0) {
      iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
      iStack_38 = 0xb5;
      printk(&DAT_c075ffac,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"get_userbuf");
    }
  }
  else {
    if (param_4 == 0 && param_5 != 0) {
      param_5 = 0;
      if (param_3 != 0) goto LAB_c05168c0;
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        uVar4 = 0;
        param_5 = 0;
        goto LAB_c05169ba;
      }
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      param_5 = 0;
    }
    else {
      uVar1 = param_3;
      if (param_3 == 0) goto LAB_c05168e4;
LAB_c05168c0:
      uVar1 = (((param_3 - 1) + param_2 >> 0xc) - (param_2 >> 0xc)) + 1;
      uVar4 = param_3;
LAB_c05168e6:
      uVar3 = 0;
      if (param_5 != 0) {
        uVar3 = (1 - (param_4 >> 0xc)) + ((param_5 - 1) + param_4 >> 0xc);
      }
      if (param_2 == param_4) {
        param_3 = uVar3;
        if ((int)uVar3 < (int)uVar1) {
          param_3 = uVar1;
        }
        *(uint *)(param_1 + 0x8c) = param_3;
        *(undefined4 *)(param_1 + 0x90) = 0;
        if (*(uint *)(param_1 + 0x88) < param_3) {
          iVar2 = adjust_sg_array(param_1);
          if (iVar2 != 0) {
            return iVar2;
          }
          param_3 = *(uint *)(param_1 + 0x8c);
        }
        goto LAB_c05169ba;
      }
      *(uint *)(param_1 + 0x8c) = uVar3 + uVar1;
      *(uint *)(param_1 + 0x90) = uVar1;
      param_3 = uVar4;
      if ((*(uint *)(param_1 + 0x88) < uVar3 + uVar1) &&
         (iVar2 = adjust_sg_array(param_1), iVar2 != 0)) {
        return iVar2;
      }
    }
    *param_8 = 0;
    *param_9 = 0;
    if (param_2 != 0) {
      iStack_38 = *(int *)(param_1 + 0x94);
      iStack_34 = *(undefined4 *)(param_1 + 0x98);
      uStack_2c = param_7;
      uStack_30 = param_6;
      iVar2 = __get_userbuf(param_2,param_3,0,*(undefined4 *)(param_1 + 0x90));
      if (iVar2 != 0) {
        if (_DAT_c0847ac0 < 1) {
          return iVar2;
        }
        iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
        iStack_38 = 0xc3;
        printk(&DAT_c075fcb0,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"get_userbuf");
        return iVar2;
      }
      *param_8 = *(int *)(param_1 + 0x98);
    }
    if (param_4 != 0) {
      iVar2 = *(int *)(param_1 + 0x90);
      uStack_2c = param_7;
      uStack_30 = param_6;
      iStack_38 = *(int *)(param_1 + 0x94) + iVar2 * 4;
      iVar5 = *(int *)(param_1 + 0x8c);
      iStack_34 = *(int *)(param_1 + 0x98) + iVar2 * 0x10;
      *param_9 = iStack_34;
      iVar2 = __get_userbuf(param_4,param_5,1,iVar5 - iVar2);
      if (iVar2 != 0) {
        if (0 < _DAT_c0847ac0) {
          iVar5 = *(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc);
          iStack_38 = 0xd2;
          printk(&DAT_c075fff0,iVar5 + 0x30c,*(undefined4 *)(iVar5 + 0x1e8),"get_userbuf");
        }
        release_user_pages(param_1);
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}
