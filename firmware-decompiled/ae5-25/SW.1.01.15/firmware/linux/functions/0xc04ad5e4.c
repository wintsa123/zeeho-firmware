// 功能：功能未能确认；可见对 pipe_lock、pipe_unlock 的调用。
// 名称：ipipe_prep.part.0
// 地址：0xc04ad5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipipe_prep_part_0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 auStack_90 [128];

  pipe_lock();
  if (*(int *)(param_1 + 0x14) == 0) {
    do {
      if (**(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
        uVar1 = 0xfffffe00;
LAB_c04ad628:
        pipe_unlock(param_1);
        return uVar1;
      }
      if (*(int *)(param_1 + 0x24) == 0) break;
      if ((*(int *)(param_1 + 0x2c) == 0) && ((param_2 & 2) != 0)) {
        uVar1 = 0xfffffff5;
        goto LAB_c04ad628;
      }
      pipe_wait(param_1);
    } while (*(int *)(param_1 + 0x14) == 0);
  }
  pipe_unlock(param_1);
  return 0;
}
