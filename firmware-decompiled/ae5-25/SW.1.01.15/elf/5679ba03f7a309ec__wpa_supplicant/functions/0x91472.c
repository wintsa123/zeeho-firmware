// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4fd0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091472
// 地址：0x91472
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00091472(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  code *pcVar5;
  int iVar6;
  undefined4 in_stack_00000000;
  byte in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined1 auStack_40 [52];

  iVar6 = *(int *)(*param_1 + 0x464);
  if (iVar6 == 0) {
    uVar1 = 0;
    iVar6 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar6 + 0x28);
    iVar6 = iVar6 + 0xac;
  }
  uVar2 = (uint)in_stack_00000004;
  iVar3 = FUN_000c4fd0(auStack_40);
  if (iVar3 == 0) {
    uVar4 = 0;
    if ((param_1[0x147] != 0) && (pcVar5 = *(code **)(param_1[0x147] + 0xd8), pcVar5 != (code *)0x0)
       ) {
      uVar4 = (*pcVar5)(param_1[0x148],auStack_40,extraout_r2,pcVar5,in_stack_00000000,uVar2,
                        in_stack_00000008,in_stack_0000000c,in_stack_00000010,in_stack_00000014,
                        in_stack_00000018,in_stack_0000001c,in_stack_00000020,uVar1,iVar6);
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
