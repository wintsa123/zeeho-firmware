// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f10，读写参数对象字段。
// 名称：FUN_ram_02d992b2
// 地址：0x2d992b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d992b2(int param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x2d344);
  *(undefined2 *)(iVar1 + 0x2d3d2) = 0;
  *(undefined4 *)(iVar1 + 0x2d3fc) = 0;
  *(undefined4 *)(iVar1 + 0x2d38c) = 0;
  *(undefined4 *)(iVar1 + 0x2d388) = 0;
  *(undefined4 *)(iVar1 + 0x2d394) = 0;
  *(undefined4 *)(iVar1 + 0x2d39c) = 0;
  *(undefined4 *)(iVar1 + 0x2d400) = 0;
  *(undefined4 *)(iVar1 + 0x2d404) = 0;
  *(undefined1 *)(iVar1 + 0x2d85a) = 0;
  *(undefined4 *)(iVar1 + 0x2d908) = 0;
  *(undefined4 *)(iVar1 + 0x2d90c) = 0;
  *(undefined4 *)(iVar1 + 0x2d910) = 0;
  *(undefined4 *)(iVar1 + 0x2d3a8) = 0;
  *(undefined4 *)(iVar1 + 0x2d3ac) = 0;
  *(undefined4 *)(unaff_gp + -0x1e15c) = 0;
  FUN_ram_02d84f10();
  return;
}
