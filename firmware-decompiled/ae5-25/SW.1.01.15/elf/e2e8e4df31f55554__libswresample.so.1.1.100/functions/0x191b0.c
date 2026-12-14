// 功能：实现 swr_get_delay：执行同步、等待或加解锁操作；调用 FUN_00019d28、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：swr_get_delay
// 地址：0x191b0
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void swr_get_delay(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((*(int *)(param_1 + 0x1b44) == 0) || (*(int *)(param_1 + 0x1b40) == 0)) {
    iVar3 = *(int *)(param_1 + 0x28);
    uVar1 = *(uint *)(param_1 + 0x1b10);
    uVar2 = (uint)((ulonglong)uVar1 * (ulonglong)param_3);
    FUN_00019d28(uVar2 + (iVar3 >> 1),
                 (int)((ulonglong)uVar1 * (ulonglong)param_3 >> 0x20) +
                 param_3 * ((int)uVar1 >> 0x1f) + uVar1 * param_4 +
                 (iVar3 >> 0x1f) + (uint)CARRY4(uVar2,iVar3 >> 1),iVar3,iVar3 >> 0x1f);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000191d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x1b44) + 0x14))();
  return;
}
