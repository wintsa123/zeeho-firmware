// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1eda8、0x1eda0、0x1ee01，返回处理结果。
// 名称：FUN_ram_02e30ed6
// 地址：0x2e30ed6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e30ed6(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  uVar5 = (uint)*(ushort *)(unaff_gp + -0x1eda8);
  uVar4 = (uint)*(ushort *)(unaff_gp + -0x1eda0);
  if (*(char *)(unaff_gp + -0x1ee01) == '\x01') {
    uVar1 = uVar5;
    if ((int)(uVar5 - uVar4) < 0x42) {
      uVar1 = uVar4 + 0x41 & 0xffff;
    }
  }
  else {
    if (((*(byte *)(unaff_gp + -0x1ee03) & 0xf) == 0) ||
       (uVar1 = (uint)*(ushort *)(unaff_gp + -0x1ed9c) + (uint)*(ushort *)(unaff_gp + -0x1ed9e),
       uVar1 < 0x41)) {
      uVar2 = *(ushort *)(unaff_gp + -0x1eda0) + 0x41 +
              ((short)((uVar4 + 0x53) / 0x13) + 1U & 0xfffe);
    }
    else {
      iVar3 = uVar4 + uVar1 + 1;
      uVar2 = ((short)((iVar3 + 0x12U) / 0x13) + 1U & 0xfffe) + (short)iVar3;
    }
    uVar1 = (uint)uVar2;
    if (uVar2 < uVar5) {
      uVar1 = uVar5;
    }
  }
  if ((*(char *)(unaff_gp + -0x1ed7f) != '\0') && (uVar4 = (uVar4 * 0x44c) / 0x3b6, uVar1 < uVar4))
  {
    uVar1 = uVar4 & 0xffff;
  }
  return uVar1;
}
