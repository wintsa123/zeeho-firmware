// 功能：功能未能确认；可见对 cap_task_prctl、__put_user_4 的调用。
// 名称：sys_prctl
// 地址：0xc04297dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_prctl(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int aiStack_40 [2];
  undefined1 auStack_38 [15];
  undefined1 uStack_29;

  iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
  aiStack_40[0] = param_5;
  uVar1 = cap_task_prctl();
  if (uVar1 != 0xffffffda) {
    return uVar1;
  }
  switch(param_1) {
  case 1:
    if (0x40 < param_2) {
      return 0xffffffea;
    }
    *(uint *)(iVar3 + 0x1a4) = param_2;
    goto switchD_c042980a_caseD_d;
  case 2:
    param_3 = __put_user_4(param_2,*(int *)(((uint)aiStack_40 & 0xffffe000) + 8) + -1,
                           *(undefined4 *)(iVar3 + 0x1a4));
    break;
  case 3:
    param_3 = *(uint *)(*(int *)(iVar3 + 0x178) + 0x178) & 3;
    break;
  case 4:
    if (1 < param_2) {
      return 0xffffffea;
    }
    set_dumpable(*(undefined4 *)(iVar3 + 0x178),param_2);
    param_3 = 0;
    break;
  default:
    return 0xffffffea;
  case 0xd:
    goto switchD_c042980a_caseD_d;
  case 0xe:
    if (param_2 != 0) {
      return 0xffffffea;
    }
    goto switchD_c042980a_caseD_d;
  case 0xf:
    uStack_29 = 0;
    iVar2 = strncpy_from_user(auStack_38,param_2,0xf);
    if (-1 < iVar2) {
      __set_task_comm(iVar3,auStack_38,0);
      return 0;
    }
LAB_c04299ce:
    param_3 = 0xfffffff2;
    break;
  case 0x10:
    __get_task_comm(auStack_38,0x10,iVar3);
    uVar1 = *(uint *)(((uint)aiStack_40 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar1) {
      uVar1 = 0;
    }
    if ((uVar1 != 0) || (iVar3 = arm_copy_to_user(param_2,auStack_38,0x10), iVar3 != 0))
    goto LAB_c04299ce;
switchD_c042980a_caseD_d:
    param_3 = 0;
    break;
  case 0x1d:
    if (param_2 == 0) {
      iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
      *(undefined4 *)(iVar3 + 0x458) = *(undefined4 *)(iVar3 + 0x460);
      *(undefined4 *)(iVar3 + 0x45c) = *(undefined4 *)(iVar3 + 0x464);
      param_3 = 0;
    }
    else {
      param_3 = 0;
      iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
      *(uint *)(iVar3 + 0x458) = param_2;
      *(undefined4 *)(iVar3 + 0x45c) = 0;
    }
    break;
  case 0x1e:
    iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
    param_3 = *(uint *)(iVar3 + 0x458);
    if (*(int *)(iVar3 + 0x45c) != 0) {
      param_3 = 0xffffffff;
    }
    break;
  case 0x21:
    if (param_4 != 0 || param_5 != 0) {
      return 0xffffffea;
    }
    if (param_2 == 0) {
      if (param_3 != 0) {
        return 0xffffffea;
      }
      iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xffffff7f;
    }
    else {
      if (param_2 != 1) {
        return 0xffffffea;
      }
      uVar1 = (uint)aiStack_40 & 0xffffe000;
      *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) | 0x80;
      if (param_3 == 1) {
        *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) | 0x8000000;
        param_3 = 0;
      }
      else if (param_3 == 0) {
        *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) & 0xf7ffffff
        ;
      }
      else {
        if (param_3 != 2) {
          return 0xffffffea;
        }
        *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar1 + 0xc) + 0xc) & 0xf7ffff7f
        ;
        param_3 = 0;
      }
    }
    break;
  case 0x22:
    if (((param_4 != 0 || param_5 != 0) || param_3 != 0) || param_2 != 0) {
      return 0xffffffea;
    }
    uVar1 = *(uint *)(*(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc) + 0xc);
    if ((int)(uVar1 << 0x18) < 0) {
      param_3 = (uVar1 & 0xfffffff) >> 0x1b;
    }
    else {
      param_3 = 2;
    }
    break;
  case 0x23:
    param_3 = prctl_set_mm(param_2,param_3,param_4,param_5);
    break;
  case 0x24:
    *(byte *)(*(int *)(iVar3 + 0x338) + 0x44) =
         *(byte *)(*(int *)(iVar3 + 0x338) + 0x44) & 0xfe | param_2 != 0;
    param_3 = 0;
    break;
  case 0x25:
    param_3 = __put_user_4(param_2,*(int *)(((uint)aiStack_40 & 0xffffe000) + 8) + -1,
                           *(byte *)(*(int *)(iVar3 + 0x338) + 0x44) & 1);
    break;
  case 0x26:
    if (param_2 != 1) {
      return 0xffffffea;
    }
    if ((param_4 != 0 || param_5 != 0) || param_3 != 0) {
      return 0xffffffea;
    }
    iVar3 = *(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc);
    disableIRQinterrupts();
    *(uint *)(iVar3 + 0x1b8) = *(uint *)(iVar3 + 0x1b8) | 1;
    param_3 = 0;
    break;
  case 0x27:
    if (((param_4 != 0 || param_5 != 0) || param_3 != 0) || param_2 != 0) {
      return 0xffffffea;
    }
    param_3 = *(uint *)(*(int *)(((uint)aiStack_40 & 0xffffe000) + 0xc) + 0x1b8) & 1;
    break;
  case 0x29:
    if ((param_4 != 0 || param_5 != 0) || param_3 != 0) {
      return 0xffffffea;
    }
    iVar2 = down_write_killable(*(int *)(iVar3 + 0x178) + 0x38);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar3 + 0x178);
      if (param_2 == 0) {
        *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) & 0xbfffffff;
      }
      else {
        *(uint *)(iVar2 + 0x6c) = *(uint *)(iVar2 + 0x6c) | 0x40000000;
      }
      up_write(*(int *)(iVar3 + 0x178) + 0x38);
      param_3 = 0;
    }
    else {
      param_3 = 0xfffffffc;
    }
    break;
  case 0x2a:
    if (((param_4 != 0 || param_5 != 0) || param_3 != 0) || param_2 != 0) {
      return 0xffffffea;
    }
    param_3 = (*(uint *)(*(int *)(iVar3 + 0x178) + 0x6c) & 0x7fffffff) >> 0x1e;
    break;
  case 0x34:
    if ((param_4 != 0 || param_5 != 0) || param_3 != 0) {
      return 0xffffffea;
    }
    param_3 = arch_prctl_spec_ctrl_get(iVar3,param_2);
    break;
  case 0x35:
    if (param_4 != 0 || param_5 != 0) {
      return 0xffffffea;
    }
    param_3 = arch_prctl_spec_ctrl_set(iVar3,param_2,param_3);
  }
  return param_3;
}
