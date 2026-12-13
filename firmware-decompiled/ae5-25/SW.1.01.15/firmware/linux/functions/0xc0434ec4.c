// 功能：功能未能确认；可见对 sched_getaffinity、CARRY4 的调用。
// 名称：sys_sched_getaffinity
// 地址：0xc0434ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_sched_getaffinity(__pid_t param_1,uint param_2,cpu_set_t *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  if ((param_2 & 0x1fffffff) == 0) {
    return 0xffffffea;
  }
  if ((param_2 & 3) == 0) {
    uVar1 = sched_getaffinity(param_1,(size_t)auStack_14,param_3);
    if (uVar1 == 0) {
      uVar1 = param_2;
      if (3 < param_2) {
        uVar1 = 4;
      }
      uVar3 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
      if (!CARRY4((uint)param_3,uVar1) && (int)param_3->__bits + uVar1 <= uVar3) {
        uVar3 = 0;
      }
      uVar2 = uVar1;
      if (uVar3 == 0) {
        uVar2 = arm_copy_to_user(param_3,auStack_14,uVar1);
      }
      if (uVar2 != 0) {
        uVar1 = 0xfffffff2;
      }
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
