// 功能：binder ioctl 分发：处理 BINDER_WRITE_READ、SET_MAX_THREADS、SET_CONTEXT_MGR、THREAD_EXIT、VERSION 等命令，读写用户结构并维护线程/进程状态。
// 名称：binder_ioctl
// 地址：0xc0612ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0613304) */
/* WARNING: Removing unreachable block (ram,0xc06132aa) */
/* WARNING: Removing unreachable block (ram,0xc0613334) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binder_ioctl(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piStack_68;
  uint uStack_64;
  int *piStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;

  iVar6 = *(int *)(param_1 + 0x78);
  piStack_48 = param_3;
  if (1 < _DAT_c084bd64) {
    init_wait_entry(aiStack_40,0);
    while (iVar1 = prepare_to_wait_event(&DAT_c082de34,aiStack_40,1), 1 < _DAT_c084bd64) {
      if (iVar1 != 0) {
        return iVar1;
      }
      schedule();
    }
    finish_wait(&DAT_c082de34,aiStack_40);
  }
  mutex_lock(&DAT_c082de28);
  iVar1 = binder_get_thread(iVar6);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c082de28);
    if (_DAT_c084bd64 < 2) {
      iVar2 = -0xc;
      goto LAB_c061305a;
    }
    uVar5 = 500;
    iVar2 = -0xc;
LAB_c0613026:
    init_wait_entry(aiStack_40,0);
    while (iVar1 = prepare_to_wait_event(&DAT_c082de34,aiStack_40,1), 1 < _DAT_c084bd64) {
      if (iVar1 != 0) goto joined_r0xc0613220;
      schedule();
    }
    finish_wait(&DAT_c082de34,aiStack_40);
  }
  else {
    if (param_2 == 0x40046208) {
      binder_free_thread(iVar6,iVar1);
      mutex_unlock(&DAT_c082de28);
joined_r0xc061318c:
      if (_DAT_c084bd64 < 2) {
        return 0;
      }
      uVar5 = 0;
      iVar2 = 0;
      goto LAB_c0613026;
    }
    if (param_2 < 0x40046209) {
      if (param_2 == 0x40046205) {
        iVar2 = iVar6 + 0x148;
        piVar4 = *(int **)(((uint)&piStack_68 & 0xffffe000) + 8);
        if (piStack_48 < (int *)0xfffffffc && piStack_48 + 1 <= piVar4) {
          piVar4 = (int *)0x0;
        }
        if (piVar4 == (int *)0x0) {
          iVar3 = arm_copy_from_user(iVar2,piStack_48,4);
          iVar2 = iVar2 + (4 - iVar3);
          if (iVar3 == 0) goto LAB_c061313c;
        }
        else {
          iVar3 = 4;
        }
        __memzero(iVar2,iVar3);
        goto LAB_c0613164;
      }
      if (param_2 != 0x40046207) goto LAB_c0613164;
      iVar2 = *(int *)(*(int *)(*(int *)(((uint)&piStack_68 & 0xffffe000) + 0xc) + 0x308) + 0x14);
      if (_DAT_c084bd5c == 0) {
        if (DAT_c082de48 == -1) {
          DAT_c082de48 = iVar2;
        }
        else if (iVar2 != DAT_c082de48) {
          printk(&DAT_c07832a4);
          uVar5 = 0x1ff;
          iVar2 = -1;
          goto LAB_c061300a;
        }
        iVar2 = binder_new_node(*(undefined4 *)(param_1 + 0x78),0);
        _DAT_c084bd5c = iVar2;
        if (iVar2 != 0) {
          *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) & 0xfa | 5;
          *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
          *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + 1;
          goto LAB_c061313c;
        }
        uVar5 = 500;
        iVar2 = -0xc;
      }
      else {
        printk(&DAT_c0783274);
        uVar5 = 0x1f0;
        iVar2 = -0x10;
      }
LAB_c061300a:
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffffdf;
      mutex_unlock(&DAT_c082de28);
      if (_DAT_c084bd64 < 2) goto LAB_c061305a;
      goto LAB_c0613026;
    }
    if (param_2 == 0xc0046209) {
      iVar2 = __put_user_4(piStack_48,*(int *)(((uint)&piStack_68 & 0xffffe000) + 8) + -1,7);
      if (iVar2 == 0) {
LAB_c061313c:
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffffdf;
        mutex_unlock(&DAT_c082de28);
        goto joined_r0xc061318c;
      }
LAB_c0613164:
      uVar5 = 0x1ea;
      iVar2 = -0x16;
      goto LAB_c061300a;
    }
    if (param_2 != 0xc0186201) goto LAB_c0613164;
    iStack_44 = *(int *)(param_1 + 0x78);
    piVar4 = *(int **)(((uint)&piStack_68 & 0xffffe000) + 8);
    if (piStack_48 < (int *)0xffffffe8 && piStack_48 + 6 <= piVar4) {
      piVar4 = (int *)0x0;
    }
    if (piVar4 != (int *)0x0) {
      piVar4 = aiStack_40;
      iVar2 = 0x18;
LAB_c0613298:
      __memzero(piVar4,iVar2);
LAB_c0613002:
      uVar5 = 0x1f2;
      iVar2 = -0xe;
      goto LAB_c061300a;
    }
    iVar2 = arm_copy_from_user(aiStack_40,piStack_48);
    piVar4 = (int *)((0x18 - iVar2) + (int)aiStack_40);
    if (iVar2 != 0) goto LAB_c0613298;
    iVar2 = 0;
    if (aiStack_40[0] == 0) {
LAB_c0612fce:
      iVar3 = iStack_44;
      if (aiStack_40[3] != 0) {
        piStack_68 = &iStack_30;
        uStack_64 = *(uint *)(param_1 + 0x1c) & 0x800;
        iVar2 = binder_thread_read(iStack_44,iVar1,uStack_2c);
        piVar4 = (int *)(iVar3 + 0x6c);
        if (piVar4 != (int *)*piVar4) {
          __wake_up(iVar3 + 0x74,1,1,0);
        }
      }
    }
    else {
      piStack_68 = aiStack_40 + 1;
      iVar2 = binder_thread_write(iStack_44,iVar1,aiStack_40[2],aiStack_40[0]);
      if (-1 < iVar2) goto LAB_c0612fce;
      iStack_30 = 0;
    }
    piVar4 = *(int **)(((uint)&piStack_68 & 0xffffe000) + 8);
    if (piStack_48 < (int *)0xffffffe8 && piStack_48 + 6 <= piVar4) {
      piVar4 = (int *)0x0;
    }
    if (piVar4 != (int *)0x0) goto LAB_c0613002;
    iVar3 = arm_copy_to_user(piStack_48,aiStack_40,0x18);
    uVar5 = iVar2 + 0x200U & 0xfffffdff;
    if (iVar3 != 0) goto LAB_c0613002;
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffffdf;
    mutex_unlock(&DAT_c082de28);
    if (1 < _DAT_c084bd64) goto LAB_c0613026;
  }
joined_r0xc0613220:
  if (uVar5 == 0) {
    return iVar2;
  }
LAB_c061305a:
  piStack_68 = piStack_48;
  uStack_64 = iVar2;
  printk(&DAT_c07832f0,*(undefined4 *)(iVar6 + 0x18),
         *(undefined4 *)(*(int *)(((uint)&piStack_68 & 0xffffe000) + 0xc) + 0x1e8),param_2);
  return iVar2;
}
