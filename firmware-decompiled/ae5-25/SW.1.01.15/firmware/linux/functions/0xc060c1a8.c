// 功能：从 HID debug 环形 fifo 读取事件到用户空间：等待数据可读，处理非阻塞、信号和设备注销，再用 __kfifo_to_user 复制。
// 名称：hid_debug_events_read
// 地址：0xc060c1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int hid_debug_events_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar3 = *(int **)(param_1 + 0x78);
  piVar4 = piVar3 + 9;
  aiStack_38[1] = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  aiStack_38[2] = *(undefined4 *)(((uint)aiStack_38 & 0xffffe000) + 0xc);
  uStack_2c = 0xc0434289;
  mutex_lock(piVar4);
  if (*piVar3 == piVar3[1]) {
    add_wait_queue(piVar3[6] + 0xf20,aiStack_38 + 1);
    **(undefined4 **)(((uint)aiStack_38 & 0xffffe000) + 0xc) = 1;
    if (piVar3[1] == *piVar3) {
      do {
        if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
          iVar1 = -0xb;
          puVar2 = *(undefined4 **)(((uint)aiStack_38 & 0xffffe000) + 0xc);
LAB_c060c276:
          *puVar2 = 0;
          remove_wait_queue(piVar3[6] + 0xf20,aiStack_38 + 1);
          goto LAB_c060c204;
        }
        puVar2 = *(undefined4 **)(((uint)aiStack_38 & 0xffffe000) + 0xc);
        if (*(int *)puVar2[1] << 0x1f < 0) {
          iVar1 = -0x200;
          goto LAB_c060c276;
        }
        if ((piVar3[6] == 0) || (*(short *)(piVar3[6] + 0xf08) == 0)) {
          *puVar2 = 0;
          iVar1 = -5;
          goto LAB_c060c204;
        }
        mutex_unlock(piVar4);
        schedule();
        mutex_lock(piVar4);
        **(undefined4 **)(((uint)aiStack_38 & 0xffffe000) + 0xc) = 1;
      } while (*piVar3 == piVar3[1]);
    }
    **(undefined4 **)(((uint)aiStack_38 & 0xffffe000) + 0xc) = 0;
    remove_wait_queue(piVar3[6] + 0xf20,aiStack_38 + 1);
  }
  iVar1 = __kfifo_to_user(piVar3,param_2,param_3,aiStack_38);
  if (iVar1 == 0) {
    iVar1 = aiStack_38[0];
  }
LAB_c060c204:
  mutex_unlock(piVar4);
  return iVar1;
}
