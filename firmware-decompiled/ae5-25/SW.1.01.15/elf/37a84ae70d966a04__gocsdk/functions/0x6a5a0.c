// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006a458、FUN_0006a4e0、FUN_0007c488、FUN_0007c434、FUN_0007c53c，操作全局量 LAB_0006a700，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006a5a0
// 地址：0x6a5a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006a5a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined1 auStack_2dc [128];
  undefined1 auStack_25c [128];
  undefined1 auStack_1dc [140];
  undefined1 auStack_150 [132];
  undefined1 auStack_cc [160];
  int local_2c;

  local_2ec = (void *)0x0;
  local_2c = __stack_chk_guard;
  FUN_0006a458(param_1,param_2,0x50);
  FUN_0006a4e0(param_1,auStack_cc,0x50,*(undefined4 *)(param_1 + 8));
  FUN_0007c488(*(undefined4 *)(param_1 + 0x14),auStack_cc,0x50);
  FUN_0007c488(*(undefined4 *)(param_1 + 0x18),param_3,0x50);
  if (param_4 != 0) {
    FUN_0007c488(*(undefined4 *)(param_1 + 0x1c),param_4,0x50);
  }
  do {
    uVar1 = FUN_0007c434(*(undefined4 *)(param_1 + 0x14));
    if (uVar1 < 0x40) {
      iVar2 = FUN_0007c434(*(undefined4 *)(param_1 + 0x20));
      if (iVar2 < 0x50) {
        FUN_0007c53c(*(undefined4 *)(param_1 + 0x20),iVar2 + -0x50);
      }
      FUN_0007c5b0(*(undefined4 *)(param_1 + 0x20),&local_2ec,param_5,0x50);
      if (local_2ec == param_5) {
        uVar3 = 0;
      }
      else {
        memcpy(param_5,local_2ec,0xa0);
        uVar3 = 0;
      }
LAB_0006a700:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
    local_2e8 = 0;
    local_2e4 = 0;
    FUN_0007c5b0(*(undefined4 *)(param_1 + 0x14),&local_2e8,auStack_2dc,0x40);
    FUN_0007c5b0(*(undefined4 *)(param_1 + 0x18),&local_2e4,auStack_25c,0x40);
    if (param_4 == 0) {
      iVar2 = FUN_0006d8fc(param_1,local_2e8,local_2e4,0,auStack_150);
    }
    else {
      local_2e0 = 0;
      FUN_0007c5b0(*(undefined4 *)(param_1 + 0x1c),&local_2e0,auStack_1dc,0x40);
      iVar2 = FUN_0006d8fc(param_1,local_2e8,local_2e4,local_2e0,auStack_150);
    }
    if (iVar2 == -1) {
      uVar3 = 0xffffffff;
      goto LAB_0006a700;
    }
    FUN_0007c488(*(undefined4 *)(param_1 + 0x20),auStack_150,0x40);
  } while( true );
}
