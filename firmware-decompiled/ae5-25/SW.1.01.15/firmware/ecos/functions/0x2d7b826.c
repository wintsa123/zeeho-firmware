// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7ab4c、FUN_ram_02d7ab20、FUN_ram_02d7ab78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7b826
// 地址：0x2d7b826
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b826(uint param_1,uint *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e1f4) == 0) {
    return 0xfffffffd;
  }
  if ((((param_2 == (uint *)0x0) || (param_3 == (int *)0x0)) ||
      (iVar4 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30), param_1 < *(ushort *)(iVar4 + 10))) ||
     (*(ushort *)(iVar4 + 0xc) < param_1)) {
    return 0xfffffffc;
  }
  uVar1 = FUN_ram_02d7ab4c(*(undefined4 *)(iVar4 + param_1 * 10 + 0x12));
  iVar4 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (param_1 * 10 + *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0x16));
  uVar1 = FUN_ram_02d7ab20(uVar1);
  FUN_ram_02d7ab20(iVar4 + 1);
  iVar4 = FUN_ram_02d7ab78();
  iVar2 = FUN_ram_02d7ab78(uVar1);
  iVar3 = *(int *)(unaff_gp + -0x1e1f4);
  *param_3 = iVar4 - iVar2;
  *param_2 = (uint)((iVar4 - iVar2) * *(int *)(iVar3 + 0x204) * 0x7d) >> 10;
  return 0;
}
