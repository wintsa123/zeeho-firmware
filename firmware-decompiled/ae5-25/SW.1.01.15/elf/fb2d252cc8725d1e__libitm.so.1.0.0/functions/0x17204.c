// 功能：功能未能确认；可见对 coprocessor_movefromRt、__assert_fail 的调用。
// 名称：FUN_00017204
// 地址：0x17204
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00017204(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *(uint *)(param_1 + 0xe0) & 1;
  piVar4 = *(int **)(iVar3 + 4);
  if (uVar5 == 0) {
    iVar1 = thunk_FUN_00016cb4(&DAT_000301c0,param_1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,6,0);
    }
    pcVar2 = *(code **)(*piVar4 + 4);
    *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 1;
    local_1c = uVar5;
    iVar1 = (*pcVar2)(piVar4,&local_1c);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,6,1);
    }
    FUN_00016c34(&DAT_000301c0,param_1);
  }
  else {
    local_1c = *(uint *)(param_1 + 0xe0) & 2;
    if (local_1c != 0) {
      return;
    }
    iVar1 = (**(code **)(*piVar4 + 4))(piVar4,&local_1c);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ok",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/method-serial.cc"
                    ,0x137,"void GTM::gtm_thread::serialirr_mode()");
    }
  }
  *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 3;
  *(undefined4 **)(iVar3 + 4) = &DAT_00030200;
  return;
}
