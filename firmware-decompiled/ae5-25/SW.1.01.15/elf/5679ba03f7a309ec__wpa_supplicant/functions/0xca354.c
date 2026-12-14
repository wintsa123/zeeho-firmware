// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "Invalid bss expiration age %u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ca354
// 地址：0xca354
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca354(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 10) {
    FUN_00020a34(param_1,5,"Invalid bss expiration age %u",param_2,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00020a34(param_1,2,"Setting bss expiration age: %d sec",param_2,param_4);
    uVar1 = 0;
    *(uint *)(*(int *)(param_1 + 0xcc) + 0x14c) = param_2;
  }
  return uVar1;
}
