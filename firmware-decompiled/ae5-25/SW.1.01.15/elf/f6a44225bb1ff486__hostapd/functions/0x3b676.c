// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b5b0、FUN_0003add0，根据条件分支处理，返回处理结果。
// 名称：FUN_0003b676
// 地址：0x3b676
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b676(undefined4 param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];

  uVar3 = 0x80;
  puVar2 = auStack_90;
  iVar1 = FUN_0003b5b0();
  if (iVar1 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0003add0(param_1,2,auStack_90,iVar1,in_stack_00000000,puVar2,uVar3);
  }
  return uVar3;
}
