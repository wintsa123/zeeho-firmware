// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63dca、FUN_ram_02d6c2c8、FUN_ram_02d6c35c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d63ebc
// 地址：0x2d63ebc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d63ebc(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  iVar2 = FUN_ram_02d63dca();
  if (((iVar2 == 0) || (iVar2 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0xbc), iVar2 == 0)) ||
     (iVar2 = (int)((uint)*(ushort *)(iVar2 + 0xc) * (uint)*(byte *)(iVar2 + 0xe)) >> 1, iVar2 == 0)
     ) {
    iVar2 = 0;
    for (uVar5 = (uint)*(ushort *)(param_1 + 10);
        (int)uVar5 <= (int)(uint)*(ushort *)(param_1 + 0xc); uVar5 = uVar5 + 1) {
      uVar1 = *(undefined4 *)(param_1 + uVar5 * 10 + 0x12);
      FUN_ram_02d6c2c8(param_1,uVar5 & 0xffff);
      iVar3 = FUN_ram_02d6c35c();
      iVar4 = FUN_ram_02d6c35c(uVar1);
      iVar2 = iVar2 + (iVar3 - iVar4);
    }
  }
  *param_2 = iVar2;
  return;
}
