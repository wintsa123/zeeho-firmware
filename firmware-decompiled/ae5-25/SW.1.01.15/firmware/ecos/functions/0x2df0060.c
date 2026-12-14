// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02defeec、FUN_ram_02deffa4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df0060
// 地址：0x2df0060
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df0060(int param_1)

{
  int iVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = *(int *)(param_1 + 0x138);
  uVar6 = *(undefined4 *)(param_1 + 0x13c);
  if (*(int *)(param_1 + 0x5d4) == 1) {
    uVar4 = 1;
    if (*(uint *)(param_1 + 0x5dc) <= *(uint *)(param_1 + 0x5c0)) {
      *(undefined4 *)(param_1 + 0x5d4) = 0;
      iVar1 = FUN_ram_02defeec();
      if ((iVar1 == 1) &&
         ((*(uint *)(param_1 + 0x9bc) < 2 || (iVar1 = FUN_ram_02deffa4(param_1), iVar1 == 1)))) {
        puVar2 = *(uint **)(param_1 + 0x10);
        pcVar3 = *(code **)(iVar5 + 4);
        (*pcVar3)(uVar6,puVar2,*puVar2 & 0xffffffe0,puVar2[1],0,pcVar3);
        *(uint *)(param_1 + 0xa60) = **(uint **)(param_1 + 0x10) & 0x1f;
        *(undefined4 *)(param_1 + 0xa64) = 0;
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
