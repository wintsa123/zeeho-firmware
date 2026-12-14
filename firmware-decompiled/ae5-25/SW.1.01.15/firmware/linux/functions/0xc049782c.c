// 功能：管道写路径：加锁并检查读端存在性（无读端时触发 SIGPIPE 返回 -EPIPE），把用户数据拷贝到现有缓冲区或新分配的页中，处理缓冲区合并、页面分配、阻塞等待与 O_NONBLOCK，写完后唤醒读端并发送异步通知。
// 名称：pipe_write
// 地址：0xc049782c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pipe_write(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar9 = *param_1;
  uVar5 = *(uint *)(param_2 + 8);
  iVar3 = *(int *)(iVar9 + 0x78);
  if (uVar5 == 0) {
    return 0;
  }
  mutex_lock(iVar3);
  if (*(int *)(iVar3 + 0x20) == 0) {
    iStack_3c = -0x20;
    send_sig(0xd,*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc));
    mutex_unlock(iVar3);
    return iStack_3c;
  }
  uVar4 = *(uint *)(iVar3 + 0x14);
  uVar5 = uVar5 & 0xfff;
  if (uVar5 == 0 || uVar4 == 0) {
    uVar2 = *(uint *)(iVar3 + 0x1c);
    bVar1 = false;
    iStack_3c = 0;
LAB_c0497876:
    uStack_34 = (uint)auStack_40 & 0xffffe000;
    uStack_2c = 0x25200c2;
    uStack_30 = 0x20001;
    do {
      if (uVar4 < uVar2) {
        iStack_38 = *(int *)(iVar3 + 0x44);
        iVar7 = *(int *)(iVar3 + 0x38);
        iVar8 = (uVar2 - 1 & *(int *)(iVar3 + 0x18) + uVar4) * 0x18;
        iVar6 = iStack_38 + iVar8;
        if (iVar7 == 0) {
          iVar7 = __alloc_pages_nodemask(uStack_2c,0,&DAT_c0834478,0);
          if (iVar7 == 0) {
            if (iStack_3c != 0) goto LAB_c04979e2;
            iStack_3c = -0xc;
            goto LAB_c0497990;
          }
          *(int *)(iVar3 + 0x38) = iVar7;
        }
        uVar5 = copy_page_from_iter(iVar7,0,0x1000,param_2);
        if ((uVar5 < 0x1000) && (*(int *)(param_2 + 8) != 0)) {
          if (iStack_3c != 0) goto LAB_c0497ab4;
          iStack_3c = -0xe;
          mutex_unlock(iVar3);
          goto LAB_c049799c;
        }
        *(int *)(iStack_38 + iVar8) = iVar7;
        *(undefined **)(iVar6 + 0xc) = &DAT_c06d2ac0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(uint *)(iVar6 + 8) = uVar5;
        iStack_3c = iStack_3c + uVar5;
        if (*(int *)(iVar9 + 0x1c) << 0xf < 0) {
          *(undefined **)(iVar6 + 0xc) = &DAT_c06d2ad4;
          *(undefined4 *)(iVar6 + 0x10) = 8;
        }
        *(uint *)(iVar3 + 0x14) = uVar4 + 1;
        *(undefined4 *)(iVar3 + 0x38) = 0;
        if (*(int *)(param_2 + 8) == 0) goto LAB_c0497ab4;
        bVar1 = true;
        if (*(uint *)(iVar3 + 0x1c) <= uVar4 + 1) goto LAB_c049791c;
      }
      else {
LAB_c049791c:
        if (*(int *)(iVar9 + 0x1c) << 0x14 < 0) {
          if (iStack_3c != 0) goto LAB_c04979e2;
          iStack_3c = -0xb;
          goto LAB_c0497990;
        }
        if (**(int **)(*(int *)(uStack_34 + 0xc) + 4) << 0x1f < 0) {
          if (iStack_3c != 0) goto LAB_c04979e2;
          iStack_3c = -0x200;
          goto LAB_c0497990;
        }
        if (bVar1) {
          __wake_up_sync_key(iVar3 + 0xc,1,1,0x41);
          kill_fasync(iVar3 + 0x3c,0x1d,uStack_30);
        }
        bVar1 = false;
        *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
        pipe_wait(iVar3);
        *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + -1;
      }
      if (*(int *)(iVar3 + 0x20) == 0) goto LAB_c0497aea;
      uVar4 = *(uint *)(iVar3 + 0x14);
      uVar2 = *(uint *)(iVar3 + 0x1c);
    } while( true );
  }
  uVar2 = *(uint *)(iVar3 + 0x1c);
  iVar6 = *(int *)(iVar3 + 0x44);
  iStack_38 = (uVar2 - 1 & (*(int *)(iVar3 + 0x18) + uVar4) - 1) * 0x18;
  iVar7 = iVar6 + iStack_38;
  iStack_3c = **(int **)(iVar7 + 0xc);
  if (iStack_3c == 0) {
    bVar1 = false;
    iStack_3c = 0;
    goto LAB_c0497876;
  }
  iVar8 = *(int *)(iVar7 + 4) + *(int *)(iVar7 + 8);
  if (0x1000 < iVar8 + uVar5) {
    bVar1 = false;
    iStack_3c = 0;
    goto LAB_c0497876;
  }
  iStack_3c = (*(code *)(*(int **)(iVar7 + 0xc))[1])(iVar3,iVar7);
  if (iStack_3c != 0) {
    mutex_unlock(iVar3);
    goto LAB_c04979ba;
  }
  iStack_3c = copy_page_from_iter(*(undefined4 *)(iVar6 + iStack_38),iVar8,uVar5,param_2);
  if (iStack_3c < (int)uVar5) {
    iStack_3c = -0xe;
    mutex_unlock(iVar3);
    return iStack_3c;
  }
  *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + iStack_3c;
  if (*(int *)(param_2 + 8) != 0) {
    if (*(int *)(iVar3 + 0x20) != 0) {
      uVar4 = *(uint *)(iVar3 + 0x14);
      bVar1 = true;
      uVar2 = *(uint *)(iVar3 + 0x1c);
      goto LAB_c0497876;
    }
    send_sig(0xd,*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc));
  }
LAB_c0497ab4:
  mutex_unlock(iVar3);
LAB_c049799c:
  __wake_up_sync_key(iVar3 + 0xc,1,1,0x41);
  kill_fasync(iVar3 + 0x3c,0x1d,0x20001);
LAB_c04979ba:
  if ((iStack_3c < 1) ||
     (iVar3 = __sb_start_write(*(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x1c),1,0), iVar3 == 0)) {
    return iStack_3c;
  }
  iVar3 = file_update_time(iVar9);
  if (iVar3 != 0) {
    iStack_3c = iVar3;
  }
  __sb_end_write(*(undefined4 *)(*(int *)(iVar9 + 0x10) + 0x1c),1);
  return iStack_3c;
LAB_c0497aea:
  send_sig(0xd,*(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc));
  if (iStack_3c == 0) {
    iStack_3c = -0x20;
LAB_c0497990:
    mutex_unlock(iVar3);
    if (!bVar1) {
      return iStack_3c;
    }
  }
  else {
LAB_c04979e2:
    mutex_unlock(iVar3);
    if (!bVar1) goto LAB_c04979ba;
  }
  goto LAB_c049799c;
}
