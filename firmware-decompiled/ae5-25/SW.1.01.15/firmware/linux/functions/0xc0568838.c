// 功能：向随机池写数据：分批从用户态拷贝到临时页，调用 _mix_pool_bytes 混入池，条件调度并在结束清零缓冲。
// 名称：write_pool.constprop.0
// 地址：0xc0568838
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 write_pool_constprop_0(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_60 [68];

  if (param_2 == 0) {
    return 0;
  }
  puVar1 = auStack_60;
  uVar3 = param_2;
  if (0x3f < param_2) {
    uVar3 = 0x40;
  }
  uVar2 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
  if (!CARRY4(param_1,uVar3) && param_1 + uVar3 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    do {
      param_2 = param_2 - uVar3;
      uVar4 = param_1 + uVar3;
      uVar2 = arm_copy_from_user(auStack_60,param_1,uVar3);
      if (uVar2 != 0) {
        puVar1 = auStack_60 + (uVar3 - uVar2);
        goto LAB_c05688b8;
      }
      disableIRQinterrupts();
      _mix_pool_bytes(&DAT_c0820ea0,auStack_60,uVar3);
      _cond_resched();
      uVar3 = param_2;
      if (0x3f < param_2) {
        uVar3 = 0x40;
      }
      if (param_2 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uVar3) && uVar4 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      param_1 = uVar4;
    } while (uVar2 == 0);
  }
  uVar2 = uVar3;
LAB_c05688b8:
  __memzero(puVar1,uVar2);
  return 0xfffffff2;
}
