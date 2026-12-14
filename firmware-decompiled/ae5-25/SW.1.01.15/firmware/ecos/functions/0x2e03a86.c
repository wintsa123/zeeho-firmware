// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e07a92、FUN_ram_02e076d4、FUN_ram_02e07912、FUN_ram_02e07942、FUN_ram_02e07792，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e03a86
// 地址：0x2e03a86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e03a86(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  puVar5 = *(undefined4 **)(param_1 + 0x17c);
  uVar6 = puVar5[1];
  puVar1 = (undefined4 *)FUN_ram_02e07a92(*puVar5,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_ram_02e076d4(uVar6);
    puVar1[2] = uVar2;
    FUN_ram_02e07912(puVar1 + 3,2,uVar6);
    uVar4 = puVar1[4];
    if (uVar4 == 0x12) {
      FUN_ram_02e07942(puVar1 + 5,1,uVar6);
      FUN_ram_02e07912(puVar1 + 6,2,uVar6);
      puVar3 = (undefined4 *)puVar5[3];
      *puVar3 = puVar1;
      puVar1[1] = puVar3;
      *puVar1 = puVar5 + 2;
      puVar5[3] = puVar1;
      return 0;
    }
    if (8 < uVar4) {
      FUN_ram_02e07792(uVar6,uVar4 - 8);
    }
  }
  FUN_ram_02e07abe(*puVar5,puVar1);
  return 0xffffffec;
}
