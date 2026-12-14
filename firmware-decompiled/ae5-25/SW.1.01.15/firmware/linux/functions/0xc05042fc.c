// 功能：cap_task_prctl 回调：处理能力相关 prctl（PR_CAPBSET_READ/DROP、PR_SET_KEEPCAPS、PR_SET_SECUREBITS、PR_CAP_AMBIENT 等），校验权限后 prepare_creds 修改凭据能力/securebits 并 commit_creds，未知选项返回 -ENOSYS。
// 名称：cap_task_prctl
// 地址：0xc05042fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cap_task_prctl(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_18 [4];
  uint uStack_14;

  iVar1 = *(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x308);
  switch(param_1) {
  case 7:
    return (*(uint *)(iVar1 + 0x24) & 0x1f) >> 4;
  case 8:
    if (1 < param_2) {
      return 0xffffffea;
    }
    if (*(int *)(iVar1 + 0x24) << 0x1a < 0) {
      return 0xffffffff;
    }
    iVar1 = prepare_creds();
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    if (param_2 == 0) {
      uVar4 = *(uint *)(iVar1 + 0x24) & 0xffffffef;
    }
    else {
      uVar4 = *(uint *)(iVar1 + 0x24) | 0x10;
    }
    *(uint *)(iVar1 + 0x24) = uVar4;
LAB_c05043e4:
    uVar4 = commit_creds(iVar1);
    return uVar4;
  default:
    return 0xffffffda;
  case 0x17:
    if (param_2 < 0x26) {
      return (uint)((1 << (param_2 & 0x1f) & *(uint *)(iVar1 + ((param_2 >> 5) + 0x10) * 4)) != 0);
    }
    break;
  case 0x18:
    iVar1 = ns_capable(&DAT_c0808774,8);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_2 < 0x26) {
      iVar1 = prepare_creds();
      if (iVar1 == 0) {
        return 0xfffffff4;
      }
      iVar1 = iVar1 + (param_2 >> 5) * 4;
      *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) & ~(1 << (param_2 & 0x1f));
      uVar4 = commit_creds();
      return uVar4;
    }
    break;
  case 0x1b:
    return *(uint *)(iVar1 + 0x24);
  case 0x1c:
    uVar4 = *(uint *)(iVar1 + 0x24);
    if ((((uVar4 ^ param_2) & uVar4 >> 1 & 0x55) != 0 || (uVar4 & ~param_2 & 0xaa) != 0) ||
        (param_2 & 0xffffff00) != 0) {
      return 0xffffffff;
    }
    iVar1 = cap_capable(iVar1,*(undefined4 *)(iVar1 + 0x68),8,1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = prepare_creds();
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    *(uint *)(iVar1 + 0x24) = param_2;
    uVar4 = commit_creds();
    return uVar4;
  case 0x2f:
    param_4 = param_4 | param_5;
    if (param_2 == 4) {
      if (param_4 == 0 && param_3 == 0) {
        iVar1 = prepare_creds();
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        goto LAB_c05043e4;
      }
    }
    else {
      if (0x25 < param_3) {
        param_4 = param_4 | 1;
      }
      if (param_4 == 0) {
        if (param_2 == 1) {
          return (uint)((1 << (param_3 & 0x1f) & *(uint *)(iVar1 + ((param_3 >> 5) + 0x12) * 4)) !=
                       0);
        }
        if (param_2 - 2 < 2) {
          if (param_2 == 2) {
            iVar3 = (param_3 >> 5) * 4;
            uVar4 = 1 << (param_3 & 0x1f);
            iVar2 = iVar1 + iVar3;
            if ((uVar4 & *(uint *)(iVar2 + 0x30)) == 0) {
              return 0xffffffff;
            }
            if ((uVar4 & *(uint *)(iVar2 + 0x28)) == 0) {
              return 0xffffffff;
            }
            if (*(int *)(iVar1 + 0x24) << 0x19 < 0) {
              return 0xffffffff;
            }
            iVar1 = prepare_creds();
            if (iVar1 == 0) {
              return 0xfffffff4;
            }
            iVar3 = iVar3 + iVar1;
            *(uint *)(iVar3 + 0x48) = uVar4 | *(uint *)(iVar3 + 0x48);
          }
          else {
            uStack_14 = param_3;
            iVar1 = prepare_creds();
            if (iVar1 == 0) {
              return 0xfffffff4;
            }
            iVar2 = iVar1 + (uStack_14 >> 5) * 4;
            *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & ~(1 << (uStack_14 & 0x1f));
          }
          goto LAB_c05043e4;
        }
      }
    }
  }
  return 0xffffffea;
}
