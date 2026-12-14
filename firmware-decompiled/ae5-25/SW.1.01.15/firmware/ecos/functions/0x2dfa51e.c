// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfa4c6、FUN_ram_02dc63fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfa51e
// 地址：0x2dfa51e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfa51e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar3 + 0x5c);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar1 + 0xff < (int)(uint)*(ushort *)((int)*(undefined4 **)(unaff_gp + -0x1e1a8) + 0x26)) {
    iVar2 = *(int *)(param_1 + 8) - iVar4;
    if (iVar2 < iVar1) {
      FUN_ram_02dfa4c6(param_1,iVar2);
      iVar4 = *(int *)(param_1 + 4);
      *(int *)(iVar3 + 0x5c) = iVar1 - iVar2;
      *(int *)(param_1 + 4) = iVar2 + iVar4;
      return 0;
    }
    FUN_ram_02dfa4c6(param_1,iVar1);
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    iVar3 = *(int *)(unaff_gp + -0x1e1a8);
    *(int *)(param_1 + 4) = iVar1 + iVar4;
    FUN_ram_02dc63fc(iVar3,*(undefined2 *)(iVar3 + 0x18));
    **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02de918a;
  }
  else {
    **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02de9194;
  }
  return 1;
}
