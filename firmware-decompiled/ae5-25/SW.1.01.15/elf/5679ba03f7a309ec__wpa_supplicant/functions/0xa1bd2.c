// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000a1bcc、FUN_0002d0bc，使用字符串 "DPP: Reconfig Reply wait timeout"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a1bd2
// 地址：0xa1bd2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a1bd2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c0);
  if (iVar1 != 0) {
    FUN_000204c8(2,"DPP: Reconfig Reply wait timeout",param_3,param_4,param_4);
    FUN_000a1bcc(param_1);
    FUN_0002d0bc(iVar1);
    *(undefined4 *)(param_1 + 0x8c0) = 0;
  }
  return;
}
