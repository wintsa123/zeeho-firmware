// 功能：帧缓冲统一 ioctl 分发：0x4600 取 FBIOGET_VSCREENINFO（拷贝 fb_info->var 0xa0 字节到用户）；0x4601 FBIOPUT_VSCREENINFO（拷入 var 后在 console_lock 与 fb_info->lock 下发起 fb_set_var）；0x4602 FBIOGET_FSCREENINFO（拷贝 fix 0x44 字节）；0x4604/0x4605 取/设调色板（fb_cmap_to_user/fb_set_user_cmap）；0x4606 FBIOPAN_DISPLAY；0x4611 FBIOBLANK；0x460f/0x4610 取/设控制台到 fb 映射（通知链事件 7/8）；其余命令在锁下转交 fbops->fb_ioctl（+0x40）；用户拷贝失败返回 -EFAULT，fbops 为空返回 -ENODEV，0xc0484608 直接返回 -EINVAL。
// 名称：do_fb_ioctl
// 地址：0xc054a438
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_fb_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_d8 [4];
  uint uStack_d4;
  int aiStack_d0 [6];
  int iStack_b8;
  int *piStack_b4;
  int aiStack_a0 [34];

  if (0x4611 < param_2) {
    if (param_2 == 0xc0484608) {
      return -0x16;
    }
switchD_c054a458_caseD_4603:
    uStack_d4 = param_2;
    mutex_lock(param_1 + 0xc);
    uVar5 = uStack_d4;
    if (*(int *)(param_1 + 0x220) != 0) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x220) + 0x40);
      uVar8 = CONCAT44(uStack_d4,0xffffffe7);
      if (pcVar4 != (code *)0x0) {
        uVar8 = (*pcVar4)(param_1,uStack_d4,param_3);
      }
      mutex_unlock(param_1 + 0xc,(int)((ulonglong)uVar8 >> 0x20));
      return (int)uVar8;
    }
LAB_c054a880:
    mutex_unlock(param_1 + 0xc,uVar5);
    return -0x13;
  }
  if (param_2 < 0x4600) goto switchD_c054a458_caseD_4603;
  iStack_b8 = param_1;
  switch(param_2) {
  case 0x4600:
    mutex_lock(param_1 + 0xc);
    if (*(int *)(param_1 + 0x220) == 0) goto LAB_c054a874;
    mmiocpy(&iStack_b8,(void *)(param_1 + 0x24),0xa0);
    mutex_unlock(param_1 + 0xc);
    uVar5 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
    if (param_3 < 0xffffff60 && param_3 + 0xa0 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      return -0xe;
    }
    goto LAB_c054a5dc;
  case 0x4601:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 0xa0);
    piVar3 = piVar2;
    if (param_3 < 0xffffff60) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xffffff60 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) {
LAB_c054a85a:
      piVar2 = &iStack_b8;
      iVar7 = 0xa0;
      goto LAB_c054a85e;
    }
    iVar7 = arm_copy_from_user(&iStack_b8,param_3,0xa0);
    if (iVar7 != 0) {
LAB_c054a8e2:
      piVar3 = &iStack_b8;
      piVar2 = (int *)((0xa0 - iVar7) + (int)piVar3);
      goto LAB_c054a85e;
    }
    console_lock();
    mutex_lock(param_1 + 0xc);
    if (*(int *)(param_1 + 0x220) == 0) {
LAB_c054a88c:
      mutex_unlock(param_1 + 0xc);
      console_unlock();
      return -0x13;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
    iVar7 = fb_set_var(param_1,&iStack_b8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
    mutex_unlock(param_1 + 0xc);
    console_unlock();
    break;
  case 0x4602:
    mutex_lock(param_1 + 0xc);
    if (*(int *)(param_1 + 0x220) != 0) {
      mmiocpy(&iStack_b8,(void *)(param_1 + 0xc4),0x44);
      mutex_unlock(param_1 + 0xc);
      uVar5 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
      if (param_3 < 0xffffffbc && param_3 + 0x44 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return -0xe;
      }
      iVar7 = arm_copy_to_user(param_3,&iStack_b8,0x44);
      if (iVar7 == 0) {
        return 0;
      }
      return -0xe;
    }
LAB_c054a874:
    mutex_unlock(param_1 + 0xc);
    return -0x13;
  default:
    goto switchD_c054a458_caseD_4603;
  case 0x4604:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 0x18);
    piVar3 = piVar2;
    if (param_3 < 0xffffffe8) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xffffffe8 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 == (int *)0x0) {
      iVar7 = arm_copy_from_user(&iStack_b8,param_3,0x18);
      if (iVar7 == 0) {
        iVar7 = param_1 + 0xc;
        mutex_lock(iVar7);
        if (*(int *)(param_1 + 0x220) == 0) {
          mutex_unlock(iVar7);
          return -0x13;
        }
        aiStack_d0[0] = *(int *)(param_1 + 0x1fc);
        aiStack_d0[1] = *(undefined4 *)(param_1 + 0x200);
        aiStack_d0[2] = *(undefined4 *)(param_1 + 0x204);
        aiStack_d0[3] = *(undefined4 *)(param_1 + 0x208);
        aiStack_d0[4] = *(undefined4 *)(param_1 + 0x20c);
        aiStack_d0[5] = *(undefined4 *)(param_1 + 0x210);
        mutex_unlock(iVar7);
        iVar7 = fb_cmap_to_user(aiStack_d0,&iStack_b8);
        return iVar7;
      }
LAB_c054a8f6:
      piVar3 = &iStack_b8;
      piVar2 = (int *)((0x18 - iVar7) + (int)piVar3);
      goto LAB_c054a85e;
    }
    goto LAB_c054a86e;
  case 0x4605:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 0x18);
    piVar3 = piVar2;
    if (param_3 < 0xffffffe8) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xffffffe8 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 == (int *)0x0) {
      iVar7 = arm_copy_from_user(&iStack_b8,param_3,0x18);
      if (iVar7 == 0) {
        iVar7 = fb_set_user_cmap(&iStack_b8,param_1);
        return iVar7;
      }
      goto LAB_c054a8f6;
    }
LAB_c054a86e:
    piVar2 = &iStack_b8;
    iVar7 = 0x18;
LAB_c054a85e:
    __memzero(piVar2,iVar7,piVar3);
    return -0xe;
  case 0x4606:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 0xa0);
    piVar3 = piVar2;
    if (param_3 < 0xffffff60) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xffffff60 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) goto LAB_c054a85a;
    iVar7 = arm_copy_from_user(&iStack_b8,param_3,0xa0);
    if (iVar7 != 0) goto LAB_c054a8e2;
    console_lock();
    mutex_lock(param_1 + 0xc);
    if (*(int *)(param_1 + 0x220) == 0) goto LAB_c054a88c;
    iVar7 = fb_pan_display(param_1,&iStack_b8);
    mutex_unlock(param_1 + 0xc);
    console_unlock();
    break;
  case 0x460f:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 8);
    piVar3 = piVar2;
    if (param_3 < 0xfffffff8) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xfffffff8 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) {
LAB_c054a868:
      piVar2 = aiStack_d0;
      iVar7 = 8;
      goto LAB_c054a85e;
    }
    iVar7 = arm_copy_from_user(aiStack_d0,param_3);
    if (iVar7 == 0) {
      if (0x3e < aiStack_d0[0] - 1U) {
        return -0x16;
      }
      piStack_b4 = aiStack_d0;
      aiStack_d0[1] = 0xffffffff;
      mutex_lock(param_1 + 0xc);
      uVar5 = extraout_r1;
      if (*(int *)(param_1 + 0x220) == 0) goto LAB_c054a880;
      fb_notifier_call_chain(7,&iStack_b8);
      mutex_unlock(param_1 + 0xc);
      uVar5 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return -0xe;
      }
      iVar7 = arm_copy_to_user(param_3,aiStack_d0,8);
      goto joined_r0xc054a7d4;
    }
    goto LAB_c054a8ec;
  case 0x4610:
    piVar6 = *(int **)(((uint)auStack_d8 & 0xffffe000) + 8);
    piVar2 = (int *)(param_3 + 8);
    piVar3 = piVar2;
    if (param_3 < 0xfffffff8) {
      piVar3 = (int *)((int)piVar2 + (-1 - (int)piVar6));
    }
    if (param_3 < 0xfffffff8 && piVar2 <= piVar6) {
      piVar6 = (int *)0x0;
    }
    if (piVar6 != (int *)0x0) goto LAB_c054a868;
    iVar7 = arm_copy_from_user(aiStack_d0,param_3);
    if (iVar7 == 0) {
      if (0x3e < aiStack_d0[0] - 1U) {
        return -0x16;
      }
      if (0x1f < (uint)aiStack_d0[1]) {
        return -0x16;
      }
      if (((&DAT_c0800bdc)[aiStack_d0[1]] == 0) &&
         (__request_module(1,&DAT_c0763628), (&DAT_c0800bdc)[aiStack_d0[1]] == 0)) {
        return -0x16;
      }
      iVar7 = param_1 + 0xc;
      piStack_b4 = aiStack_d0;
      console_lock();
      mutex_lock(iVar7);
      if (*(int *)(param_1 + 0x220) == 0) {
        mutex_unlock(iVar7);
        console_unlock();
        return -0x13;
      }
      iVar1 = fb_notifier_call_chain(8,&iStack_b8);
      mutex_unlock(iVar7);
      console_unlock();
      return iVar1;
    }
LAB_c054a8ec:
    piVar3 = aiStack_d0;
    piVar2 = (int *)((8 - iVar7) + (int)piVar3);
    goto LAB_c054a85e;
  case 0x4611:
    iVar7 = param_1 + 0xc;
    console_lock();
    mutex_lock(iVar7);
    if (*(int *)(param_1 + 0x220) == 0) {
      mutex_unlock(iVar7);
      console_unlock();
      return -0x13;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
    iVar1 = fb_blank(param_1,param_3);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
    mutex_unlock(iVar7);
    console_unlock();
    return iVar1;
  }
  if (iVar7 != 0) {
    return iVar7;
  }
  uVar5 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
  if (param_3 < 0xffffff60 && param_3 + 0xa0 <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    return -0xe;
  }
LAB_c054a5dc:
  iVar7 = arm_copy_to_user(param_3,&iStack_b8,0xa0);
joined_r0xc054a7d4:
  if (iVar7 == 0) {
    return 0;
  }
  return -0xe;
}
