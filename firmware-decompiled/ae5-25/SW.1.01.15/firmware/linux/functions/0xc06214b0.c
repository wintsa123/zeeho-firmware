// 功能：把接收到的 SCM_RIGHTS 文件安装到进程 fd 表：在控制缓冲区足够时逐个 get_unused_fd_flags/fd_install 并写 fd 数组到用户空间，失败 put_unused_fd；空间不足把文件列表复制后置 MSG_CTRUNC，最后 __scm_destroy 释放。
// 名称：scm_detach_fds
// 地址：0xc06214b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scm_detach_fds(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint extraout_r2;
  int *piVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uStack_38;
  int iStack_34;
  int aiStack_2c [2];

  uVar5 = 0;
  iStack_34 = *(int *)(param_1 + 0x20);
  uStack_38 = (uint)**(short **)(param_2 + 4);
  aiStack_2c[0] = 0;
  if (*(uint *)(param_1 + 0x24) < 0xd) {
LAB_c06214d0:
    if (((int)uStack_38 < 1) && (uStack_38 == 0)) goto LAB_c0621576;
  }
  else {
    iVar6 = iStack_34 + 0xc;
    uVar7 = *(uint *)(param_1 + 0x24) - 0xc >> 2;
    if ((int)uStack_38 <= (int)uVar7) {
      uVar7 = uStack_38;
    }
    if ((int)uVar7 < 1) goto LAB_c06214d0;
    piVar8 = (int *)(*(short **)(param_2 + 4) + 2);
    do {
      aiStack_2c[0] = 0;
      iVar2 = get_unused_fd_flags(*(uint *)(param_1 + 0x28) >> 0xb & 0x80000);
      aiStack_2c[0] = iVar2;
      if (iVar2 < 0) {
joined_r0xc0621562:
        if (uVar5 == 0) goto LAB_c0621564;
        break;
      }
      aiStack_2c[0] = __put_user_4(iVar6,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,iVar2);
      if (aiStack_2c[0] != 0) {
        put_unused_fd(iVar2,aiStack_2c);
        goto joined_r0xc0621562;
      }
      piVar8 = piVar8 + 1;
      sock_from_file(*piVar8);
      piVar3 = (int *)(*piVar8 + 0x18);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      uVar5 = uVar5 + 1;
      fd_install(iVar2);
      iVar6 = iVar6 + 4;
    } while (uVar7 != uVar5);
    iVar6 = iStack_34;
    aiStack_2c[0] = __put_user_4(iStack_34 + 4,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,1)
    ;
    if (((aiStack_2c[0] == 0) &&
        (aiStack_2c[0] = __put_user_4(iVar6 + 8,*(int *)(((uint)&uStack_38 & extraout_r3) + 8) + -1)
        , aiStack_2c[0] == 0)) &&
       (aiStack_2c[0] =
             __put_user_4(iVar6,*(int *)((extraout_r3_00 & (uint)&uStack_38) + 8) + -1,
                          (uVar5 + 3) * 4), aiStack_2c[0] == 0)) {
      uVar4 = *(uint *)(param_1 + 0x24);
      uVar7 = extraout_r2;
      if (uVar4 <= extraout_r2) {
        uVar7 = uVar4;
      }
      *(uint *)(param_1 + 0x20) = uVar7 + *(int *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x24) = uVar4 - uVar7;
    }
LAB_c0621564:
    if ((int)uStack_38 <= (int)uVar5) goto LAB_c0621576;
  }
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
LAB_c0621576:
  __scm_destroy(param_2);
  return;
}
