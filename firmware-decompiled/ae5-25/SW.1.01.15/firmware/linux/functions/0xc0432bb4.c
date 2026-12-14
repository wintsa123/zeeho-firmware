// 功能：设置任务 nice 值：关中断锁运行队列，更新 static_prio/normal_prio 与调度权重，调整 CFS/RT 实体并按需触发抢占。
// 名称：set_user_nice.part.0
// 地址：0xc0432bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_user_nice_part_0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  byte in_Q;
  uint in_cpsr;

  iVar1 = DAT_c0809cbc;
  disableIRQinterrupts();
  iVar7 = *(int *)(param_1 + 0x14);
  while (iVar7 == 2) {
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
    disableIRQinterrupts();
    in_cpsr = in_cpsr & 0xffffff00;
    iVar7 = *(int *)(param_1 + 0x14);
  }
  if ((*(int *)(param_1 + 0x140) == 6) || (*(int *)(param_1 + 0x140) - 1U < 2)) {
    *(int *)(param_1 + 0x1c) = param_2 + 0x78;
    return;
  }
  if (iVar7 == 1) {
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
    }
    (**(code **)(*(int *)(param_1 + 0x28) + 8))(&DAT_c0809868,param_1,2);
  }
  if (param_1 == iVar1) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x1c))(&DAT_c0809868,param_1);
  }
  uVar2 = *(uint *)(param_1 + 0x140);
  iVar6 = param_2 + 0x78;
  *(int *)(param_1 + 0x1c) = iVar6;
  if (uVar2 == 5) {
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x30) = 3;
    *(undefined4 *)(param_1 + 0x34) = 0x55555555;
  }
  else {
    uVar4 = *(undefined4 *)(&DAT_c06d0328 + (param_2 + 0x14) * 4);
    iVar3 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_c06d0288 + (param_2 + 0x14) * 4);
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    if (uVar2 == 6) {
      iVar6 = -1;
    }
    else {
      uVar2 = uVar2 - 1;
      if (uVar2 < 2) {
        iVar6 = 99 - *(int *)(param_1 + 0x24);
      }
    }
  }
  *(int *)(param_1 + 0x20) = iVar6;
  if (iVar3 < 100) {
    iVar6 = iVar3;
  }
  *(int *)(param_1 + 0x18) = iVar6;
  if (iVar7 == 1) {
    if (-1 < DAT_c0809cd0 << 0x1e) {
      update_rq_clock_part_0(&DAT_c0809868);
    }
    (**(code **)(*(int *)(param_1 + 0x28) + 4))(&DAT_c0809868,param_1,2);
    bVar8 = false;
    uVar2 = extraout_r1;
    if ((iVar6 - iVar3 < 0) ||
       ((iVar6 != iVar3 && (bVar8 = SBORROW4(param_1,DAT_c0809cbc), param_1 == DAT_c0809cbc)))) {
      puVar5 = *(uint **)(DAT_c0809cbc + 4);
      iVar7 = *puVar5 << 0x1e;
      if (-1 < iVar7) {
        uVar2 = (uint)(byte)((iVar7 == 0) << 3 | ((*puVar5 & 4) != 0) << 2 | bVar8 << 1 | in_Q) <<
                0x1b;
        disableIRQinterrupts();
        *puVar5 = *puVar5 | 2;
      }
    }
  }
  if (param_1 == iVar1) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0x20))(&DAT_c0809868,uVar2);
    return;
  }
  return;
}
