// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d0、0x7fffffe8、0x1e33f，返回处理结果。
// 名称：FUN_ram_02da4bfe
// 地址：0x2da4bfe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4bfe(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  iVar1 = *(int *)(param_1 + 100);
  uVar2 = *(uint *)(param_1 + 0x68);
  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x80);
  *param_2 = 0;
  if ((((iVar1 - 8U < 2) || (iVar1 == 1)) || (uVar5 < 400)) ||
     (((uVar2 >> 1 & 1) != 0 &&
      (((iVar1 != 2 || (0x2d0 < uVar4)) || ((iVar3 == 0x18 || (iVar3 == -0x7fffffe8)))))))) {
    *param_2 = 3;
  }
  if (param_3 == 0) {
    *(char *)(unaff_gp + -0x1e33f) = (char)*param_2;
  }
  else if (param_3 == 1) {
    *(char *)(unaff_gp + -0x1e346) = (char)*param_2;
  }
  else if (param_3 - 2U < 2) {
    *(char *)(param_3 + unaff_gp + -0x1e0b2) = (char)*param_2;
  }
  return 0;
}
