// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "P2P: Last non-P2P device disconnected"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061b70
// 地址：0x61b70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061b70(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = FUN_000204c8(2,"P2P: Last non-P2P device disconnected");
  if (*(int *)(param_1 + 0x67c) == 0) {
    return uVar1;
  }
  FUN_000204c8(2,"P2P: Enable periodic NoA");
  if ((*(int *)(param_1 + 0x51c) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x51c) + 0x140),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0009169e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)
                    (*(undefined4 *)(param_1 + 0x520),0xff,*(undefined4 *)(param_1 + 0x680),
                     *(undefined4 *)(param_1 + 0x684));
  return uVar1;
}
