// 功能：功能未能确认；函数体调用了 FUN_000c7970。
// 名称：FUN_000c90b6
// 地址：0xc90b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c90b6(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  undefined4 local_18;
  undefined2 local_14;

  local_18 = 0xffffffff;
  local_14 = 0xffff;
  uVar1 = *(uint *)(param_1 + 0x324);
  if (param_5 <= uVar1) {
    uVar1 = param_5;
  }
  FUN_000c7970(param_1,param_2,param_3,param_1 + 0x44,&local_18,*(undefined4 *)(param_4 + 8),
               *(undefined4 *)(param_4 + 4),uVar1,0xc9101,0);
  return;
}
