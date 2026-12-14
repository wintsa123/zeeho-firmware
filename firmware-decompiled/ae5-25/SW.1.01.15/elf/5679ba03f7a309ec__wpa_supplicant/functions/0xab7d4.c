// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab708、FUN_000b060e，根据条件分支处理，返回处理结果。
// 名称：FUN_000ab7d4
// 地址：0xab7d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab7d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_210 [4];
  int local_20c;
  undefined1 auStack_208 [512];

  iVar1 = FUN_000ab708(param_1,param_2,auStack_208,&local_20c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_20c = local_20c << 1;
    uVar2 = FUN_000b060e(1,local_210,&local_20c,param_3);
  }
  return uVar2;
}
