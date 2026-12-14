// 功能：runtime idle 主流程：检查是否可挂起，必要时排队 work 或调用 suspend，并唤醒等待者。
// 名称：rpm_idle
// 地址：0xc058a7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rpm_idle(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = rpm_check_suspend_allowed();
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    bVar1 = *(byte *)(param_1 + 0x98);
    if (((bVar1 & 0x10) == 0) || (*(uint *)(param_1 + 0x9c) < 2)) {
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        iVar3 = -0x73;
      }
      else if (iVar3 == 0) {
        bVar2 = *(byte *)(param_1 + 0x99);
        *(undefined4 *)(param_1 + 0x9c) = 0;
        if (-1 < (int)((uint)bVar2 << 0x1e)) {
          if ((int)(param_2 << 0x1f) < 0) {
            *(undefined4 *)(param_1 + 0x9c) = 1;
            if ((bVar1 & 0x10) == 0) {
              *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) | 0x10;
              queue_work_on(1,_DAT_c08397a4,param_1 + 0x74);
              return 0;
            }
            return 0;
          }
          *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) | 8;
          pcVar4 = (code *)__rpm_get_callback(param_1,0x58);
          if (pcVar4 == (code *)0x0) {
            *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) & 0xf7;
            __wake_up(param_1 + 0x84,3,0,0);
          }
          else {
            if (-1 < (int)((uint)bVar2 << 0x1d)) {
              enableIRQinterrupts();
            }
            iVar3 = (*pcVar4)(param_1);
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x99) << 0x1d)) {
              disableIRQinterrupts();
            }
            *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) & 0xf7;
            __wake_up(param_1 + 0x84,3,0);
            if (iVar3 != 0) {
              return iVar3;
            }
          }
        }
        iVar3 = rpm_suspend(param_1,param_2 | 8);
        return iVar3;
      }
      return iVar3;
    }
  }
  return -0xb;
}
