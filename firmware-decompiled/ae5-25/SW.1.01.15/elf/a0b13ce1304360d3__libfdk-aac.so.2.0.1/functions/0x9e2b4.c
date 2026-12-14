// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0009e030，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009e2b4
// 地址：0x9e2b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e2b4(int param_1)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (param_1 == 0) {
    return 2;
  }
  bVar2 = *(byte *)(param_1 + 0x30);
  bVar3 = *(byte *)(param_1 + 0x32);
  uVar4 = (uint)*(byte *)(param_1 + 1);
  if (uVar4 != 0) {
    iVar5 = 0;
    iVar6 = param_1;
    do {
      piVar1 = (int *)(iVar6 + 0x98);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x70;
      if (*piVar1 != 0) {
        FUN_000a8b30(*piVar1,(int)(short)(ushort)bVar2 * (int)(short)(ushort)bVar3 * 8);
        uVar4 = (uint)*(byte *)(param_1 + 1);
      }
    } while (iVar5 < (int)uVar4);
  }
  iVar6 = FUN_0009e030(param_1,0);
  if (iVar6 == 0) {
    return 0;
  }
  return 2;
}
