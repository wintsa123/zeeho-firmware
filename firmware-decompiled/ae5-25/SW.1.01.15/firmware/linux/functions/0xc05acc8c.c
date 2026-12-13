// 功能：功能未能确认；可见对 mutex_lock、write_cached_data 的调用。
// 名称：mtdblock_release
// 地址：0xc05acc8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtdblock_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  mutex_lock(param_1 + 0x60);
  write_cached_data(param_1);
  mutex_unlock(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x5c) + -1;
  *(int *)(param_1 + 0x5c) = iVar3;
  if (iVar3 != 0) {
    return;
  }
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(int *)(param_1 + 0x58) << 0x1e < 0) {
    pcVar4 = *(code **)(*(int *)(param_1 + 0xc) + 0x98);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
      uVar1 = extraout_r1_00;
      uVar2 = extraout_r2_00;
    }
  }
  vfree(*(undefined4 *)(param_1 + 0x6c),uVar1,uVar2,param_4);
  return;
}
