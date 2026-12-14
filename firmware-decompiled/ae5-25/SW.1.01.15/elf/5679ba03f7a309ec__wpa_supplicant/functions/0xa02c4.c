// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0009ec58，使用字符串 "%s"，并访问全局量 LAB_0009f12c_1，根据条件分支处理。
// 名称：FUN_000a02c4
// 地址：0xa02c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a02c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char acStack_20 [12];
  undefined4 local_14;

  uVar1 = snprintf(acStack_20,9,"%s",param_2);
  if (uVar1 < 9) {
    local_14 = param_3;
    uVar2 = FUN_0009ec58(param_1,&LAB_0009f12c_1,acStack_20);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
