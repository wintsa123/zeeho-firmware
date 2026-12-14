// 功能：删除指定任务，空参数代表当前任务。移除状态与事件链表节点，当前任务延后回收并按调度状态请求切换。
// 名称：FUN_0803e3fc
// 地址：0x803e3fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803e3fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  FUN_0803d674();
  if (param_1 == 0) {
    param_1 = _DAT_2000e39c;
  }
  iVar2 = FUN_0803d910(param_1 + 4);
  if (iVar2 == 0) {
    if (*(int *)(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e3a8) == 0) {
      _DAT_2000e41c = _DAT_2000e41c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0803d910(param_1 + 0x18);
  }
  _DAT_2000e418 = _DAT_2000e418 + 1;
  if (_DAT_2000e39c == param_1) {
    FUN_0803d8c8(0x2000e484,param_1 + 4,&DAT_2000e418,_DAT_2000e39c,param_4);
    _DAT_2000e410 = _DAT_2000e410 + 1;
  }
  else {
    _DAT_2000e40c = _DAT_2000e40c + -1;
    FUN_0803d54c(*(undefined4 *)(param_1 + 0x30));
    FUN_0803d54c(param_1);
    FUN_0803e128();
  }
  FUN_0803d6b8();
  if ((_DAT_2000e46c != 0) && (_DAT_2000e39c == param_1)) {
    if (_DAT_2000e414 != 0) {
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
    _DAT_e000ed04 = 0x10000000;
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  return;
}
