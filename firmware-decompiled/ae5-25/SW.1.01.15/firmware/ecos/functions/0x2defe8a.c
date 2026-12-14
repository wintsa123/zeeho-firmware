// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02defdda，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02defe8a
// 地址：0x2defe8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02defe8a(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x138);
  uVar6 = *(undefined4 *)(param_1 + 0x13c);
  if (*(int *)(param_1 + 0x5f8) == 1) {
    uVar5 = 1;
    if (*(uint *)(param_1 + 0x600) <= *(uint *)(param_1 + 0x5e4)) {
      *(undefined4 *)(param_1 + 0x5f8) = 0;
      iVar1 = FUN_ram_02defdda();
      if (iVar1 == 1) {
        puVar3 = *(uint **)(param_1 + 0x10);
        pcVar4 = *(code **)(iVar7 + 4);
        (*pcVar4)(uVar6,puVar3,*puVar3 & 0xffffffe0,puVar3[1],0,pcVar4);
        uVar2 = **(uint **)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xa64) = 0;
        *(uint *)(param_1 + 0xa60) = uVar2 & 0x1f;
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}
