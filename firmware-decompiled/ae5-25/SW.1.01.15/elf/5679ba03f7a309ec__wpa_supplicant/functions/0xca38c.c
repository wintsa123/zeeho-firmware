// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34，使用字符串 "Invalid bss expiration count %u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ca38c
// 地址：0xca38c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca38c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_00020a34(param_1,5,"Invalid bss expiration count %u",0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00020a34(param_1,2,"Setting bss expiration scan count: %u",param_2,param_4);
    uVar1 = 0;
    *(int *)(*(int *)(param_1 + 0xcc) + 0x150) = param_2;
  }
  return uVar1;
}
