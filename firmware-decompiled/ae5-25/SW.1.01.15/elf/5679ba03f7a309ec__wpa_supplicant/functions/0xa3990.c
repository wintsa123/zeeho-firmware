// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a38f4、FUN_000204c8、FUN_000a37f8、FUN_000256e6，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a3990
// 地址：0xa3990
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a3990(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a38f4(param_1,param_2,*(undefined4 *)(param_2 + 0x20),1000);
  if (iVar1 < 0) {
    FUN_000204c8(2,"GAS: Failed to send Action frame to %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
    FUN_000a37f8(param_1,param_2,4);
    return;
  }
  *(int *)(param_1 + 0x10) = param_2;
  FUN_000204c8(2,"GAS: Starting query timeout for dialog token %u",*(undefined1 *)(param_2 + 0x12));
  FUN_000256e6(2,0,0xa38b9,param_1,param_2);
  return;
}
