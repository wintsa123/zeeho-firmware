// 功能：互斥量等待超时后重算持有者的继承优先级，取基本优先级和剩余等待者优先级的较大值。仅在持有计数为 1 且发生变化时调整任务及就绪链表。
// 名称：FUN_0803eb64
// 地址：0x803eb64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803eb64(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2 < *(uint *)(param_1 + 0x48)) {
    param_2 = *(uint *)(param_1 + 0x48);
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  if ((uVar3 != param_2) && (*(int *)(param_1 + 0x4c) == 1)) {
    if (_DAT_2000e39c == param_1) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x50);
      }
      InstructionSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(uint *)(param_1 + 0x2c) = param_2;
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(uint *)(param_1 + 0x18) = 5 - param_2;
    }
    if (*(int *)(param_1 + 0x14) == uVar3 * 0x14 + 0x2000e3a8) {
      iVar2 = FUN_0803d910(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000e41c = _DAT_2000e41c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      _DAT_2000e41c = 1 << (*(uint *)(param_1 + 0x2c) & 0xff) | _DAT_2000e41c;
      FUN_0803d8c8(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e3a8,param_1 + 4,&DAT_2000e41c,
                   0x2000e3a8,param_4);
    }
  }
  return;
}
