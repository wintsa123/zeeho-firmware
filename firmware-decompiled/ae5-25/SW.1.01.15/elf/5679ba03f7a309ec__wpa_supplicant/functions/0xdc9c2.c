// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nlmsg_alloc、FUN_000dc992。
// 名称：FUN_000dc9c2
// 地址：0xdc9c2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc9c2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  uVar1 = nlmsg_alloc();
  FUN_000dc992(param_1,uVar1,param_2,param_3,param_4,uVar2,uVar3);
  return;
}
