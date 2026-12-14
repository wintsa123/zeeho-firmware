// 功能：inotify 读接口：向当前任务的等待队列注册等待项，循环等待通知队列非空（O_NONBLOCK 返回 -EAGAIN，有待处理信号返回 -ERESTARTSYS），peek 队首事件并计算其大小（16 字节头 + 对齐后的名称长度），检查用户缓冲可写后逐字段拷贝事件头/名称到用户空间（失败返回 -EFAULT 并销毁事件），移除并销毁已拷贝事件，累计返回字节数
// 名称：inotify_read
// 地址：0xc04b9ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inotify_read(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  iVar7 = *(int *)(param_1 + 0x78);
  iVar10 = iVar7 + 0x10;
  uStack_3c = 0;
  uStack_38 = *(undefined4 *)(((uint)&uStack_60 & 0xffffe000) + 0xc);
  uStack_34 = 0xc043a1d5;
  pppppppuStack_30 = &pppppppuStack_30;
  uStack_60 = param_3;
  uStack_5c = param_2;
  iStack_58 = param_1;
  pppppppuStack_2c = pppppppuStack_30;
  add_wait_queue(iVar10,&uStack_3c);
  uVar8 = (uint)&uStack_60 & 0xffffe000;
LAB_c04b9b1e:
  while (iVar1 = fsnotify_notify_queue_is_empty(iVar7), iVar1 != 0) {
LAB_c04b9bcc:
    if (*(int *)(iStack_58 + 0x1c) << 0x14 < 0) {
      bVar11 = true;
      uVar2 = 0xfffffff5;
      goto LAB_c04b9b4a;
    }
    if (**(int **)(*(int *)(uVar8 + 0xc) + 4) << 0x1f < 0) {
      uVar5 = 0xfffffe00;
      goto LAB_c04b9c6a;
    }
    if (param_2 != uStack_5c) {
      remove_wait_queue(iVar10,&uStack_3c);
LAB_c04b9b60:
      return param_2 - uStack_5c;
    }
    wait_woken(&uStack_3c,1,0x7fffffff);
  }
  uVar2 = fsnotify_peek_first_event(iVar7);
  if (*(int *)(uVar2 + 0x18) == 0) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = (*(int *)(uVar2 + 0x18) + 0x10U & 0xfffffff0) + 0x10;
  }
  if (uStack_60 < uVar5) {
    bVar11 = true;
    uVar2 = 0xffffffea;
  }
  else {
    fsnotify_remove_first_event(iVar7);
    if (uVar2 == 0) goto LAB_c04b9bcc;
    if (0xfffff000 < uVar2) {
      bVar11 = uVar2 != 0xfffffff2;
      goto LAB_c04b9b4a;
    }
    uVar9 = *(uint *)(uVar2 + 0x18);
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar9 + 0x10 & 0xfffffff0;
    }
    uStack_44 = *(undefined4 *)(uVar2 + 0x14);
    uStack_4c = *(undefined4 *)(uVar2 + 0x10);
    uStack_48 = *(uint *)(uVar2 + 0xc) & 0x4000efff;
    uVar6 = *(uint *)(uVar8 + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
      uVar6 = 0;
    }
    uStack_40 = uVar5;
    if ((uVar6 != 0) || (iVar1 = arm_copy_to_user(param_2,&uStack_4c,0x10), iVar1 != 0))
    goto LAB_c04b9bb0;
    uVar6 = param_2 + 0x10;
    if (uVar5 == 0) {
      fsnotify_destroy_event(iVar7,uVar2);
      uVar5 = 0x10;
LAB_c04b9c5a:
      uStack_60 = uStack_60 - uVar5;
      param_2 = uVar6;
      goto LAB_c04b9b1e;
    }
    uVar3 = *(uint *)(uVar8 + 8);
    if (!CARRY4(uVar6,uVar9) && uVar6 + uVar9 <= uVar3) {
      uVar3 = 0;
    }
    uVar4 = uVar9;
    if (uVar3 == 0) {
      uStack_54 = uVar6;
      uVar4 = arm_copy_to_user(uVar6,uVar2 + 0x1c,uVar9);
      uVar6 = uStack_54;
    }
    if (uVar4 != 0) {
LAB_c04b9bb0:
      fsnotify_destroy_event(iVar7,uVar2);
      remove_wait_queue(iVar10,&uStack_3c);
      return 0xfffffff2;
    }
    uVar4 = *(uint *)(uVar8 + 8);
    uVar3 = uVar5 - uVar9;
    if (!CARRY4(uVar6 + uVar9,uVar3) && uVar6 + uVar9 + uVar3 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      uVar3 = arm_clear_user();
    }
    if (uVar3 != 0) goto LAB_c04b9bb0;
    uVar5 = uVar5 + 0x10;
    fsnotify_destroy_event(iVar7,uVar2);
    if (-1 < (int)uVar5) {
      uVar6 = param_2 + uVar5;
      goto LAB_c04b9c5a;
    }
LAB_c04b9c6a:
    bVar11 = true;
    uVar2 = uVar5;
  }
LAB_c04b9b4a:
  remove_wait_queue(iVar10,&uStack_3c);
  if (param_2 == uStack_5c) {
    bVar11 = false;
  }
  if (!bVar11) {
    return uVar2;
  }
  goto LAB_c04b9b60;
}
