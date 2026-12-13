// 功能：功能未能确认；可见对 kthread_create_on_node、wake_up_process 的调用。
// 名称：gckGALDEVICE_Start
// 地址：0xc056aca4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckGALDEVICE_Start(int param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = kthread_create_on_node(0xc056a011,param_1,0xffffffff,"galcore daemon thread");
    if (0xfffff000 < uVar1) {
      return -7;
    }
    wake_up_process();
    *(uint *)(param_1 + 0xc4) = uVar1;
    *(undefined4 *)(param_1 + 0xf4) = 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 0xf8) = 0;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    uVar1 = kthread_create_on_node(0xc0569fd1,param_1,0xffffffff,"galcore daemon thread for 2D");
    if (0xfffff000 < uVar1) {
      return -7;
    }
    wake_up_process();
    *(uint *)(param_1 + 200) = uVar1;
    *(undefined4 *)(param_1 + 0xf8) = 1;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  else {
    uVar1 = kthread_create_on_node(0xc0569f91,param_1,0xffffffff,"galcore daemon thread for VG");
    if (0xfffff000 < uVar1) {
      return -7;
    }
    wake_up_process();
    *(uint *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xfc) = 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xac) < 0) {
      return -7;
    }
    iVar2 = request_threaded_irq
                      (*(int *)(param_1 + 0xac),0xc0569ec9,0,0,"galcore interrupt service",param_1);
    if (iVar2 != 0) {
      return -7;
    }
    *(undefined4 *)(param_1 + 0xb8) = 1;
    iVar2 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),8);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0xb0) < 0) {
      return -7;
    }
    iVar2 = request_threaded_irq
                      (*(int *)(param_1 + 0xb0),0xc0569ee9,0,0,"galcore interrupt service for 2D",
                       param_1);
    if (iVar2 != 0) {
      return -7;
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
    iVar2 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),8);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xb4) < 0) ||
     (iVar2 = request_threaded_irq
                        (*(int *)(param_1 + 0xb4),0xc0569a71,0,0,"galcore interrupt service for 2D",
                         param_1), iVar2 != 0)) {
    return -7;
  }
  *(undefined4 *)(param_1 + 0xc0) = 1;
  return 0;
}
