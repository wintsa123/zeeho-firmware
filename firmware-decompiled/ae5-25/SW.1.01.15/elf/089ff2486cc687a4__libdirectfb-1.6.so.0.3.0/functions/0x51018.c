// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、dfb_windowstack_lock、dfb_wm_resize_stack、dfb_windowstack_unlock，使用字符串 "update_stack_geometry"，并访问全局量 LAB_00051072，根据条件分支处理。
// 名称：FUN_00051018
// 地址：0x51018
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00051018(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xf4);
  if (iVar5 == 0xb4) {
LAB_00051072:
    iVar2 = *(int *)(param_1 + 0xd4);
    iVar3 = *(int *)(param_1 + 0xd8);
  }
  else {
    if (iVar5 < 0xb5) {
      if (iVar5 == 0) goto LAB_00051072;
      if (iVar5 != 0x5a) goto LAB_00051066;
    }
    else if (iVar5 != 0x10e) {
LAB_00051066:
      if (*direct_config << 0x1c < 0) goto LAB_00051072;
      direct_messages_bug("update_stack_geometry","layer_context.c",0xa2,"invalid rotation %d",iVar5
                         );
      iVar2 = *(int *)(param_1 + 0xd4);
      iVar3 = *(int *)(param_1 + 0xd8);
      goto LAB_00051036;
    }
    iVar3 = *(int *)(param_1 + 0xd4);
    iVar2 = *(int *)(param_1 + 0xd8);
  }
LAB_00051036:
  if (((*(int *)(param_1 + 0x10c) != 0) &&
      (iVar4 = *(int *)(*(int *)(param_1 + 0x10c) + 0x130), iVar4 != 0)) &&
     (iVar5 = iVar5 - *(int *)(iVar4 + 0x170), iVar5 < 0)) {
    iVar5 = iVar5 + 0x168;
  }
  iVar4 = *(int *)(param_1 + 0x1ac);
  if (iVar4 == 0) {
    return;
  }
  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return;
  }
  *(int *)(iVar4 + 0x14) = iVar2;
  *(int *)(iVar4 + 0x18) = iVar3;
  *(int *)(iVar4 + 0x1c) = iVar5;
  if (iVar5 == 0xb4) {
    *(int *)(iVar4 + 0x20) = iVar2;
    *(int *)(iVar4 + 0x24) = iVar3;
    *(undefined4 *)(iVar4 + 0x28) = 0x1000;
    goto LAB_00033a54;
  }
  if (iVar5 < 0xb5) {
    if (iVar5 != 0) {
      if (iVar5 == 0x5a) {
        *(int *)(iVar4 + 0x20) = iVar3;
        *(int *)(iVar4 + 0x24) = iVar2;
        *(undefined4 *)(iVar4 + 0x28) = 0x2000;
        goto LAB_00033a54;
      }
      goto LAB_0005eb42;
    }
LAB_0005eb4e:
    iVar5 = iVar2;
    iVar1 = iVar3;
  }
  else {
    if (iVar5 == 0x10e) {
      *(int *)(iVar4 + 0x20) = iVar3;
      *(int *)(iVar4 + 0x24) = iVar2;
      *(undefined4 *)(iVar4 + 0x28) = 0x4000;
      goto LAB_00033a54;
    }
LAB_0005eb42:
    if (*direct_config << 0x1c < 0) goto LAB_0005eb4e;
    direct_messages_bug("dfb_windowstack_resize","windowstack.c",0x15c,"invalid rotation %d",iVar5);
    iVar5 = *(int *)(iVar4 + 0x14);
    iVar1 = *(int *)(iVar4 + 0x18);
  }
  *(int *)(iVar4 + 0x20) = iVar5;
  *(int *)(iVar4 + 0x24) = iVar1;
  *(undefined4 *)(iVar4 + 0x28) = 0;
LAB_00033a54:
  *(int *)(iVar4 + 0x60) = iVar2 + -1;
  *(undefined4 *)(iVar4 + 0x58) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(int *)(iVar4 + 100) = iVar3 + -1;
  dfb_wm_resize_stack(iVar4,iVar2,iVar3);
  dfb_windowstack_unlock(iVar4);
  return;
}
