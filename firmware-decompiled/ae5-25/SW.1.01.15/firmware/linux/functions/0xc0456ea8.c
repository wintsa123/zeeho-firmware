// 功能：css 销毁工作项：在 cgroup_mutex 下调用 offlining/free 回调，清除 online 标记并从父级子系统数组摘除，唤醒等待者并递减引用。
// 名称：css_killed_work_fn
// 地址：0xc0456ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_killed_work_fn(int param_1)

{
  bool bVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  byte in_Q;
  uint in_cpsr;

  cVar6 = SBORROW4(param_1,0x54);
  piVar5 = (int *)(param_1 + -0x54);
  mutex_lock(&DAT_c08175d8);
  do {
    iVar3 = piVar5[0xf];
    if (iVar3 << 0x1e < 0) {
      iVar3 = piVar5[1];
      if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
        (**(code **)(iVar3 + 0x14))(piVar5);
      }
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        (**(code **)(iVar3 + 8))(piVar5);
      }
      piVar5[0xf] = piVar5[0xf] & 0xfffffffd;
      cVar6 = SCARRY4(*(int *)(iVar3 + 0x44),0x23);
      *(undefined4 *)(*piVar5 + (*(int *)(iVar3 + 0x44) + 0x23) * 4) = 0;
      __wake_up(*piVar5 + 0x100,3,0);
      iVar3 = piVar5[0xf];
    }
    iVar3 = iVar3 << 0x1f;
    if (-1 < iVar3) {
      piVar4 = (int *)piVar5[3];
      if (((uint)piVar4 & 3) == 0) {
        iVar3 = (uint)(byte)((((uint)piVar4 & 4) != 0) << 2 | 8U | cVar6 << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *piVar4 = *piVar4 + -1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      else {
        piVar4 = piVar5 + 2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          (*(code *)piVar5[4])();
          iVar3 = extraout_r1;
        }
      }
    }
    piVar5 = (int *)piVar5[9];
    if (piVar5 == (int *)0x0) break;
    piVar4 = piVar5 + 0x12;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    cVar6 = '\0';
    iVar3 = 0;
  } while (iVar2 + -1 == 0);
  mutex_unlock(&DAT_c08175d8,iVar3);
  return;
}
