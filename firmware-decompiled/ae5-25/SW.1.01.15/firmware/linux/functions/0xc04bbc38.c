// 功能：读取 timerfd：count 小于 8 返回 -EINVAL；关中断读 64 位 ticks，为 0 时非阻塞返回 -EAGAIN，阻塞则挂入 ctx->wqh 等待队列并调度睡眠，遇信号返回 -ERESTARTSYS；对 alarm 时钟处理被取消状态，有计数后用 __put_user_8 写入用户空间，清零计数并按周期重设 hrtimer（hrtimer_forward_now/hrtimer_start_range_ns）或 alarm（alarm_forward_now/alarm_restart），返回 8 或 -EFAULT
// 名称：timerfd_read
// 地址：0xc04bbc38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_read(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int ******ppppppiStack_30;
  int ******ppppppiStack_2c;

  iVar3 = *(int *)(param_1 + 0x78);
  if (param_3 < 8) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  uVar1 = param_2;
  if ((*(uint *)(param_1 + 0x1c) & 0x800) == 0) {
    iVar4 = *(int *)(iVar3 + 0x70);
    iVar5 = *(int *)(iVar3 + 0x74);
    if (iVar4 == 0 && iVar5 == 0) {
      uVar6 = (uint)&iStack_58 & 0xffffe000;
      uStack_38 = *(undefined4 *)(uVar6 + 0xc);
      uStack_34 = 0xc043a2f9;
      uStack_3c = 0;
      ppppppiStack_30 = (int ******)&ppppppiStack_30;
      ppppppiStack_2c = (int ******)&ppppppiStack_30;
      do {
        if (&ppppppiStack_30 == (int *******)ppppppiStack_30) {
          ppppppiStack_2c = *(int *******)(iVar3 + 0x6c);
          *(int ********)(iVar3 + 0x6c) = &ppppppiStack_30;
          *ppppppiStack_2c = (int *****)&ppppppiStack_30;
          ppppppiStack_30 = (int ******)(iVar3 + 0x68);
        }
        **(undefined4 **)(uVar6 + 0xc) = 1;
        if ((**(uint **)(*(int *)(uVar6 + 0xc) + 4) & 1) != 0) {
          uVar2 = 0xfffffe00;
          break;
        }
        enableIRQinterrupts();
        schedule();
        disableIRQinterrupts();
        uVar2 = 0;
      } while (*(int *)(iVar3 + 0x74) == 0 && *(int *)(iVar3 + 0x70) == 0);
      ppppppiStack_30[1] = (int *****)ppppppiStack_2c;
      *ppppppiStack_2c = (int *****)ppppppiStack_30;
      uVar1 = 0x200;
      ppppppiStack_30 = (int ******)0x100;
      ppppppiStack_2c = (int ******)0x200;
      **(undefined4 **)(((uint)&iStack_58 & 0xffffe000) + 0xc) = 0;
      goto LAB_c04bbc56;
    }
    if (*(char *)(iVar3 + 0x90) != '\0') {
      uVar2 = 0;
      if (*(int *)(iVar3 + 100) != 0x7fffffff || *(int *)(iVar3 + 0x60) != -1) goto LAB_c04bbd28;
      goto LAB_c04bbddc;
    }
    uVar2 = 0;
LAB_c04bbd28:
    lVar9 = CONCAT44(iVar5,iVar4);
    if (*(short *)(iVar3 + 0x7c) != 0) {
      iVar7 = *(int *)(iVar3 + 0x58);
      iVar8 = *(int *)(iVar3 + 0x5c);
      lVar9 = CONCAT44(iVar5,iVar4);
      if (iVar7 != 0 || iVar8 != 0) {
        if (*(int *)(iVar3 + 0x78) - 8U < 2) {
          lVar9 = alarm_forward_now(iVar3,uVar1,iVar7,iVar8);
          lVar9 = lVar9 + CONCAT44(iVar5 + -1 + (uint)(iVar4 != 0),iVar4 + -1);
          alarm_restart(iVar3);
        }
        else {
          (**(code **)(*(int *)(iVar3 + 0x24) + 0x14))(&uStack_48);
          iStack_58 = iVar7;
          iStack_54 = iVar8;
          lVar9 = hrtimer_forward(iVar3,extraout_r1,uStack_48,uStack_44);
          lVar9 = lVar9 + CONCAT44(iVar5 + -1 + (uint)(iVar4 != 0),iVar4 + -1);
          iStack_58 = *(uint *)(iVar3 + 0x10) - *(uint *)(iVar3 + 0x18);
          iStack_54 = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x1c)) -
                      (uint)(*(uint *)(iVar3 + 0x10) < *(uint *)(iVar3 + 0x18));
          uStack_50 = 0;
          hrtimer_start_range_ns(iVar3);
        }
      }
    }
    *(undefined2 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    *(undefined4 *)(iVar3 + 0x74) = 0;
    enableIRQinterrupts();
    if (lVar9 != 0) {
      iVar3 = __put_user_8(param_2,*(int *)(((uint)&iStack_58 & 0xffffe000) + 8) + -1,(int)lVar9,
                           (int)((ulonglong)lVar9 >> 0x20));
      if (iVar3 == 0) {
        uVar1 = 8;
      }
      else {
        uVar1 = 0xfffffff2;
      }
      return uVar1;
    }
  }
  else {
    uVar2 = 0xfffffff5;
LAB_c04bbc56:
    if ((*(char *)(iVar3 + 0x90) == '\0') ||
       (uVar1 = 0x7fffffff, *(int *)(iVar3 + 100) != 0x7fffffff || *(int *)(iVar3 + 0x60) != -1)) {
LAB_c04bbc72:
      iVar4 = *(int *)(iVar3 + 0x70);
      iVar5 = *(int *)(iVar3 + 0x74);
      if (iVar4 != 0 || iVar5 != 0) goto LAB_c04bbd28;
    }
    else {
LAB_c04bbddc:
      uVar10 = timerfd_canceled_part_0(iVar3);
      uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) goto LAB_c04bbc72;
      uVar2 = 0xffffff83;
      *(undefined4 *)(iVar3 + 0x70) = 0;
      *(undefined4 *)(iVar3 + 0x74) = 0;
      *(undefined2 *)(iVar3 + 0x7c) = 0;
    }
    enableIRQinterrupts();
  }
  return uVar2;
}
