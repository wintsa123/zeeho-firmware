// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00069ba4、FUN_0002e0aa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00069c10
// 地址：0x69c10
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00069c10(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_00069ba4(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(param_2 + 0x14);
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    *puVar4 = *puVar3;
    if (puVar3[1] != 0) {
      uVar2 = FUN_0002e0aa(puVar3[1]);
      puVar4[1] = uVar2;
      if (puVar4[1] == 0) {
        return 0;
      }
    }
    puVar4[4] = puVar3[4];
    puVar4[5] = puVar3[5];
    uVar2 = 1;
  }
  return uVar2;
}
