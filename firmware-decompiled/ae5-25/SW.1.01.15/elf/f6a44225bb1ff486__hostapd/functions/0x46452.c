// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000462c4、FUN_0004618c、puts，使用字符串 "Could not remove station from kernel driver."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046452
// 地址：0x46452
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046452(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  FUN_000462c4(param_1,param_2,0,0,0xfffffffe);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = *param_2;
  local_40 = 3;
  local_28 = 0;
  local_38 = (uint)*(ushort *)(param_2 + 1);
  local_20 = 0;
  local_18 = 0;
  uStack_24 = uStack_34;
  uStack_1c = uStack_34;
  uStack_14 = uStack_34;
  iVar1 = FUN_0004618c(param_1,&local_40,0x30);
  uVar2 = 0;
  if (iVar1 != 0) {
    puts("Could not remove station from kernel driver.");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
