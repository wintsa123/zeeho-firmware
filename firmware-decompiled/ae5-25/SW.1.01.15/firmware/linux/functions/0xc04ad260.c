// 功能：splice 从 pipe 抽取数据的核心循环：反复调用 splice_from_pipe_next 等待数据，取出当前 pipe_buffer 后先调 ops->confirm 校验，再调用传入的 actor 处理；成功后推进 buffer 的 offset/len，消费完则调 ops->release 释放并把 pipe_buffer 环形队列指针前移、递减 nrbufs；循环直到传输字节数满足或遇到错误，返回累计处理字节数。
// 名称：__splice_from_pipe
// 地址：0xc04ad260
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __splice_from_pipe(int param_1,uint *param_2,code *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;

  param_2[7] = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  puVar4 = param_2;
LAB_c04ad276:
  _cond_resched(param_1,puVar4);
  uVar6 = splice_from_pipe_next(param_1,param_2);
  puVar4 = (uint *)((ulonglong)uVar6 >> 0x20);
  uVar2 = (uint)uVar6;
  if ((int)uVar2 < 1) {
LAB_c04ad286:
    cVar1 = (char)param_2[8];
joined_r0xc04ad346:
    if (cVar1 != '\0') {
      wakeup_pipe_writers(param_1);
    }
    uVar3 = param_2[7];
    if (param_2[7] == 0) {
      uVar3 = uVar2;
    }
    return uVar3;
  }
LAB_c04ad29e:
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar3 = *param_2;
    puVar4 = (uint *)(*(int *)(param_1 + 0x18) * 0x18 + *(int *)(param_1 + 0x44));
    uVar2 = puVar4[2];
    if (uVar3 <= puVar4[2]) {
      uVar2 = uVar3;
    }
    param_2[1] = uVar2;
    uVar2 = (**(code **)(puVar4[3] + 4))(param_1,puVar4,uVar3,*(code **)(puVar4[3] + 4),param_4);
    if (uVar2 == 0) {
      uVar2 = (*param_3)(param_1,puVar4,param_2);
      if (0 < (int)uVar2) goto code_r0xc04ad2da;
      goto LAB_c04ad286;
    }
    if (uVar2 == 0xffffffc3) goto LAB_c04ad33e;
    if ((int)uVar2 < 1) goto LAB_c04ad286;
  }
  goto LAB_c04ad276;
code_r0xc04ad2da:
  puVar4[1] = puVar4[1] + uVar2;
  puVar4[2] = puVar4[2] - uVar2;
  uVar5 = param_2[4];
  param_2[7] = param_2[7] + uVar2;
  param_2[1] = param_2[1] - uVar2;
  uVar3 = *param_2 - uVar2;
  param_2[4] = uVar5 + uVar2;
  param_2[5] = param_2[5] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
  *param_2 = uVar3;
  if (puVar4[2] == 0) {
    uVar2 = puVar4[3];
    puVar4[3] = 0;
    (**(code **)(uVar2 + 8))(param_1);
    puVar4 = *(uint **)(param_1 + 0x28);
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1U & *(int *)(param_1 + 0x1c) - 1U;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    uVar3 = *param_2;
    if (puVar4 != (uint *)0x0) {
      *(undefined1 *)(param_2 + 8) = 1;
    }
  }
  if (uVar3 == 0) {
LAB_c04ad33e:
    cVar1 = (char)param_2[8];
    uVar2 = 0;
    goto joined_r0xc04ad346;
  }
  goto LAB_c04ad29e;
}
