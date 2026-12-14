// 功能：ADB 字符设备读：全局 ADB 设备未打开返回 -ENODEV，请求长度超过 0x1000 返回 -EINVAL；关中断在完成计数 +0x80 上循环等待，从读请求缓冲拷贝数据给用户，必要时重新 usb_ep_queue 接收并唤醒等待队列，返回字节数。
// 名称：adb_read
// 地址：0xc05dd274
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint adb_read(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined1 auStack_3c [24];

  iVar7 = *(int *)(param_1 + 0x78);
  if (_DAT_c084a944 == 0) {
    return 0xffffffed;
  }
  if (0x1000 < param_3) {
    return 0xffffffea;
  }
  piVar6 = (int *)(iVar7 + 0x80);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar3 + 1;
  if (iVar3 + 1 != 1) {
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + -1;
    return 0xfffffff0;
  }
  uStack_44 = param_2;
  if (*(int *)(iVar7 + 0x78) == 0) {
    iVar3 = *(int *)(iVar7 + 0x7c);
joined_r0xc05dd2cc:
    if (iVar3 == 0) {
      do {
        init_wait_entry(auStack_3c,0);
        while( true ) {
          uVar2 = prepare_to_wait_event(iVar7 + 0x94,auStack_3c,1);
          if ((*(int *)(iVar7 + 0x78) != 0) || (*(int *)(iVar7 + 0x7c) != 0)) {
            finish_wait(iVar7 + 0x94,auStack_3c);
            if (*(int *)(iVar7 + 0x78) != 0) goto LAB_c05dd336;
            iVar3 = *(int *)(iVar7 + 0x7c);
            goto joined_r0xc05dd2cc;
          }
          if (uVar2 != 0) break;
          schedule();
        }
      } while (-1 < (int)uVar2);
      goto LAB_c05dd314;
    }
  }
  else {
LAB_c05dd336:
    if (*(int *)(iVar7 + 0x7c) == 0) {
      do {
        puVar5 = *(undefined4 **)(iVar7 + 0xa4);
        puVar5[1] = param_3;
        *(undefined4 *)(iVar7 + 0xa8) = 0;
        iVar3 = usb_ep_queue(*(undefined4 *)(iVar7 + 0x74),puVar5,0x2080020);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar7 + 0x7c) = 1;
          uVar2 = 0xfffffffb;
          goto LAB_c05dd314;
        }
        if (*(int *)(iVar7 + 0xa8) == 0) {
          init_wait_entry(auStack_3c);
          while (uVar2 = prepare_to_wait_event(iVar7 + 0x94,auStack_3c,1),
                *(int *)(iVar7 + 0xa8) == 0) {
            if (uVar2 != 0) {
              if (-1 < (int)uVar2) goto LAB_c05dd34a;
              *(undefined4 *)(iVar7 + 0x7c) = 1;
              usb_ep_dequeue(*(undefined4 *)(iVar7 + 0x74),puVar5);
              goto LAB_c05dd314;
            }
            schedule();
          }
          finish_wait(iVar7 + 0x94,auStack_3c);
        }
LAB_c05dd34a:
        if (*(int *)(iVar7 + 0x7c) != 0) goto LAB_c05dd310;
        uVar4 = puVar5[0xc];
      } while (uVar4 == 0);
      uVar2 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
      if (param_3 <= uVar4) {
        uVar4 = param_3;
      }
      if (!CARRY4(uStack_44,uVar4) && uStack_44 + uVar4 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar4 = arm_copy_to_user(uStack_44,*puVar5);
      }
      uVar2 = param_3;
      if (uVar4 != 0) {
        uVar2 = 0xfffffff2;
      }
      goto LAB_c05dd314;
    }
  }
LAB_c05dd310:
  uVar2 = 0xfffffffb;
LAB_c05dd314:
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + -1;
  return uVar2;
}
