// 功能：等待子进程状态变化：初始化 wait 结构加入 wait_chldexit 队列，遍历子进程与线程调用 wait_consider_task，必要时 schedule 等待。
// 名称：do_wait
// 地址：0xc0420c64
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_wait(uint *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_a0 [128];

  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xc041f84d;
  uVar1 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
  param_1[7] = uVar1;
  add_wait_queue(*(int *)(uVar1 + 0x338) + 0x14,param_1 + 6);
  uVar1 = (uint)(auStack_a0 + 0x80) & 0xffffe000;
  do {
    param_1[0xb] = 0xfffffff6;
    if ((*param_1 < 3) && ((param_1[2] == 0 || (*(int *)(param_1[2] + (*param_1 + 2) * 4) == 0)))) {
      uVar5 = 0xfffffff6;
      puVar2 = *(undefined4 **)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      goto LAB_c0420cca;
    }
    **(undefined4 **)(uVar1 + 0xc) = 1;
    iVar4 = *(int *)(uVar1 + 0xc);
    do {
      for (piVar3 = *(int **)(iVar4 + 0x1f8); (int *)(iVar4 + 0x1f8) != piVar3;
          piVar3 = (int *)*piVar3) {
        uVar5 = wait_consider_task(param_1,0,piVar3 + -0x80);
        if (uVar5 != 0) goto LAB_c0420d26;
      }
      for (piVar3 = *(int **)(iVar4 + 0x20c); (int *)(iVar4 + 0x20c) != piVar3;
          piVar3 = (int *)*piVar3) {
        uVar5 = wait_consider_task(param_1,1,piVar3 + -0x85);
        if (uVar5 != 0) goto LAB_c0420d26;
      }
    } while ((-1 < (int)(param_1[1] << 2)) &&
            (iVar4 = *(int *)(iVar4 + 0x240) + -0x240, *(int *)(uVar1 + 0xc) != iVar4));
    uVar5 = param_1[0xb];
    if ((uVar5 != 0) || ((int)(param_1[1] << 0x1f) < 0)) {
LAB_c0420d26:
      puVar2 = *(undefined4 **)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc);
      goto LAB_c0420cca;
    }
    puVar2 = *(undefined4 **)(uVar1 + 0xc);
    if (*(int *)puVar2[1] << 0x1f < 0) {
      uVar5 = 0xfffffe00;
LAB_c0420cca:
      *puVar2 = 0;
      remove_wait_queue(*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x338) +
                        0x14,param_1 + 6);
      return uVar5;
    }
    schedule();
  } while( true );
}
