// 功能：EAN 字符设备读：关中断检查完成请求队列 +0x138，为空时按非阻塞标志 0x800 返回 -EAGAIN 或在等待队列 +0x15c 睡眠；设备关闭标志 +0x168 置位返回 0，否则取出完成请求拷贝数据给用户并重新排入 usb_ep_queue/queue_work_on 接收链路。
// 名称：ean_read
// 地址：0xc05ddad4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05ddc70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ean_read(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [20];

  iVar5 = _DAT_c084a808 + 0x138;
  iVar3 = _DAT_c084a808;
  if (iVar5 == *(int *)(_DAT_c084a808 + 0x138)) {
    do {
      if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) {
        return 0xfffffff5;
      }
      if (*(char *)(iVar3 + 0x168) == '\0') {
        return 0;
      }
      if (iVar5 == *(int *)(iVar3 + 0x138)) {
        if (_DAT_c084a80c == 0) goto LAB_c05ddb6e;
        init_wait_entry(auStack_2c);
        while (((iVar5 = prepare_to_wait_event(_DAT_c084a808 + 0x15c,auStack_2c,1),
                _DAT_c084a808 + 0x138 == *(int *)(_DAT_c084a808 + 0x138) && (_DAT_c084a80c != 0)) &&
               (*(char *)(_DAT_c084a808 + 0x168) != '\0'))) {
          iVar3 = _DAT_c084a808;
          if (iVar5 != 0) goto joined_r0xc05ddbd4;
          schedule();
        }
        finish_wait(_DAT_c084a808 + 0x15c,auStack_2c);
        iVar3 = _DAT_c084a808;
      }
joined_r0xc05ddbd4:
      if (_DAT_c084a80c == 0) {
LAB_c05ddb6e:
        if (*(char *)(iVar3 + 0x75) == '\0') {
          return 0xffffffed;
        }
        queue_work_on(1,*(undefined4 *)(iVar3 + 0x158),iVar3 + 0x148);
        return 0xffffffed;
      }
      iVar5 = iVar3 + 0x138;
    } while (iVar5 == *(int *)(iVar3 + 0x138));
  }
  piVar6 = *(int **)(iVar3 + 0x138);
  iVar3 = *(int *)(iVar3 + 0x70);
  if (piVar6[3] == iVar3) {
    printk(&DAT_c0778bc4);
    param_3 = 0;
  }
  else {
    uVar1 = piVar6[3] - iVar3;
    if (uVar1 <= param_3) {
      param_3 = uVar1;
    }
    uVar1 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
      uVar1 = 0;
    }
    uVar2 = param_3;
    if (uVar1 == 0) {
      uVar2 = arm_copy_to_user(param_2,iVar3 + piVar6[-9],param_3);
    }
    if (uVar2 == 0) {
      iVar3 = *(int *)(_DAT_c084a808 + 0x70) + param_3;
      *(int *)(_DAT_c084a808 + 0x70) = iVar3;
      if (iVar3 == piVar6[3]) {
        piVar6[-8] = 0x800;
        iVar3 = _DAT_c084a808;
        piVar6[3] = 0;
        *(undefined4 *)(iVar3 + 0x70) = 0;
        iVar3 = *piVar6;
        piVar4 = (int *)piVar6[1];
        *(int **)(iVar3 + 4) = piVar4;
        *piVar4 = iVar3;
        *piVar6 = (int)piVar6;
        iVar3 = _DAT_c084a808;
        piVar6[1] = (int)piVar6;
        iVar3 = usb_ep_queue(*(undefined4 *)(iVar3 + 0x144),piVar6 + -9,0x2080020);
        if (iVar3 != 0) {
          printk(&DAT_c0778bf4);
          return param_3;
        }
      }
    }
    else {
      printk(&DAT_c0778bdc);
      param_3 = 0xfffffff2;
    }
  }
  return param_3;
}
