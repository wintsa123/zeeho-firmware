// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7ab4c、FUN_ram_02d7ab20、FUN_ram_02d7ab78，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d752e0
// 地址：0x2d752e0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d752e0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  for (uVar4 = (uint)*(ushort *)(param_1 + 10); (int)uVar4 <= (int)(uint)*(ushort *)(param_1 + 0xc);
      uVar4 = uVar4 + 1) {
    iVar3 = param_1 + uVar4 * 10;
    uVar1 = *(undefined4 *)(iVar3 + 0x12);
    iVar3 = FUN_ram_02d7ab4c(*(undefined4 *)(iVar3 + 0x16));
    FUN_ram_02d7ab20(iVar3 + 1);
    iVar3 = FUN_ram_02d7ab78();
    iVar2 = FUN_ram_02d7ab78(uVar1);
    iVar5 = iVar5 + (iVar3 - iVar2);
  }
  *param_2 = iVar5;
  return;
}
