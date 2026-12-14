// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02e6869e、Refill，使用字符串 "Refill(B)=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dec208
// 地址：0x2dec208
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dec208(int param_1)

{
  int iVar1;
  int extraout_a1;
  code *pcVar2;
  int extraout_a1_00;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  uVar3 = *(uint *)(param_1 + 0x178) & 0xffffffe0;
  puVar5 = *(undefined4 **)(param_1 + 0x138);
  uVar4 = *(undefined4 *)(param_1 + 0x13c);
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    pcVar2 = (code *)puVar5[1];
    (*pcVar2)(uVar4,pcVar2,uVar3,
              *(int *)(param_1 + 0x17c) - (uint)(*(uint *)(param_1 + 0x178) < uVar3));
    pcVar2 = (code *)*puVar5;
    iVar1 = (*pcVar2)(uVar4,*(undefined4 *)(param_1 + 0x148),0x10000,pcVar2);
    iVar6 = extraout_a1_00;
  }
  else {
    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x140));
    iVar1 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x148),
                             0x10000);
    iVar6 = extraout_a1;
  }
  FUN_ram_02e6869e("Refill(B)=%d\n",0x10000);
  if ((iVar1 < 1) || (iVar6 < 0)) {
    return true;
  }
  uVar3 = *(uint *)(param_1 + 0x178) & 0x1f;
  *(uint *)(param_1 + 0x18c) = uVar3;
  iVar1 = iVar1 - uVar3;
  *(int *)(param_1 + 0x188) = iVar1;
  return iVar1 < 1;
}
