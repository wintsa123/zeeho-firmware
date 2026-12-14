// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、SETKEYSDONE、FUN_000a66f8、FUN_000a6f0c，使用字符串 "WPA: group state machine entering state SETKE…"，并访问全局量 LAB_000a6904_1，根据条件分支处理。
// 名称：FUN_000a6f1e
// 地址：0xa6f1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6f1e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_000204c8(2,"WPA: group state machine entering state SETKEYSDONE (VLAN-ID %d)",
               *(undefined4 *)(param_2 + 4),param_4,param_4);
  *(undefined1 *)(param_2 + 200) = 1;
  *(undefined4 *)(param_2 + 0x44) = 2;
  iVar1 = FUN_000a66f8(param_1,param_2);
  if (iVar1 < 0) {
    FUN_000204c8(2,"WPA: group state machine entering state FATAL_FAILURE");
    *(undefined1 *)(param_2 + 200) = 1;
    *(undefined4 *)(param_2 + 0x44) = 3;
    FUN_000a6f0c(param_1,&LAB_000a6904_1,param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
