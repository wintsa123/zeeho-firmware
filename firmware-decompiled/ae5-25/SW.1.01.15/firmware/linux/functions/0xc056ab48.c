// 功能：功能未能确认；可见对 kthread_create_on_node、wake_up_process 的调用。
// 名称：gckGALDEVICE_Start_Threads
// 地址：0xc056ab48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckGALDEVICE_Start_Threads(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = kthread_create_on_node(0xc056a011,param_1,0xffffffff,"galcore daemon thread",param_4);
    if (0xfffff000 < uVar1) {
      return 0xfffffff9;
    }
    wake_up_process();
    *(uint *)(param_1 + 0xc4) = uVar1;
    *(undefined4 *)(param_1 + 0xf4) = 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  else {
    uVar1 = kthread_create_on_node
                      (0xc0569fd1,param_1,0xffffffff,"galcore daemon thread for 2D",param_4);
    if (0xfffff000 < uVar1) {
      return 0xfffffff9;
    }
    wake_up_process();
    iVar2 = *(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 200) = uVar1;
    *(undefined4 *)(param_1 + 0xf8) = 1;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xfc) = 0;
    return 0;
  }
  uVar1 = kthread_create_on_node
                    (0xc0569f91,param_1,0xffffffff,"galcore daemon thread for VG",param_4);
  if (uVar1 < 0xfffff001) {
    wake_up_process();
    *(uint *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xfc) = 1;
    return 0;
  }
  return 0xfffffff9;
}
