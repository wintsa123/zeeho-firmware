// 功能：用户态 vtime 结算：把 vtime_snap_whence 切到内核态基准(2)，若有未结算增量则用 get_vtime_delta 取增量并调用 account_user_time 记入用户态时间。
// 名称：vtime_account_user
// 地址：0xc04363b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_account_user(int param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  uVar2 = *(uint *)(param_1 + 0x2a0);
  *(undefined4 *)(param_1 + 0x2a8) = 2;
  if (-1 < (int)(-30000 - uVar2)) {
    lVar1 = (ulonglong)(-uVar2 - 30000) * 10000000;
    if ((-(uint)(0xffff8ad0 < uVar2) - *(int *)(param_1 + 0x2a4)) * 10000000 +
        (int)((ulonglong)lVar1 >> 0x20) != 0 || (int)lVar1 != 0) {
      uVar4 = get_vtime_delta();
      uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
      account_user_time(param_1,uVar3,(int)uVar4,uVar3,uVar4);
    }
  }
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  return;
}
