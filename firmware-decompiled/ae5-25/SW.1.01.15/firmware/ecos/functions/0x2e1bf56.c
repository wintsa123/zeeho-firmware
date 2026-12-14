// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ff68、0x1ff6c、0x1ff80。
// 名称：FUN_ram_02e1bf56
// 地址：0x2e1bf56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1bf56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1ff68) = 100;
  *(undefined4 *)(unaff_gp + 0x1ff6c) = param_3;
  if (*(uint *)(unaff_gp + 0x1ff80) < *(uint *)(unaff_gp + 0x1ff84)) {
    *(undefined4 *)(unaff_gp + 0x1ff84) = *(undefined4 *)(unaff_gp + 0x1ff7c);
  }
  iVar1 = *(int *)(unaff_gp + 0x1ff84);
  *(undefined4 *)(iVar1 + 0x14) = param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return;
}
