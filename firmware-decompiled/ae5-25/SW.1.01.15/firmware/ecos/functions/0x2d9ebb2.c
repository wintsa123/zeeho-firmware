// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1b0b8、0x468、0x150。
// 名称：FUN_ram_02d9ebb2
// 地址：0x2d9ebb2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9ebb2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar4 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  iVar2 = 0;
  iVar1 = iVar4;
  iVar3 = iVar4;
  do {
    iVar5 = iVar4 + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 0x150) = 0x7fffffff;
    *(undefined1 *)(iVar5 + 0x22d) = 1;
    *(undefined4 *)(iVar3 + 0x308) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x30c) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x3b0) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x3b4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 600) = 0;
    *(undefined4 *)(iVar1 + 0x2ac) = 0;
    iVar3 = iVar3 + 8;
    *(undefined1 *)(iVar5 + 0x218) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar2 != 0x14);
  iVar1 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  *(undefined1 *)(iVar1 + 0x241) = 1;
  *(undefined1 *)(iVar1 + 0x22c) = 0;
  *(undefined4 *)(iVar1 + 0x2fc) = 0;
  *(undefined4 *)(iVar1 + 0x300) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x304) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2a8) = 0;
  *(undefined4 *)(iVar1 + 0x450) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x454) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3a8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3ac) = 0xffffffff;
  *(undefined1 *)(iVar1 + 0x110) = 0;
  *(undefined1 *)(iVar1 + 0x111) = 0;
  *(undefined1 *)(unaff_gp + -0x1e0fc + param_1) = 0;
  *(undefined1 *)(unaff_gp + -0x1e100 + param_1) = 0;
  *(undefined4 *)(unaff_gp + 0x18b90 + param_1 * 4) = 0xffffffff;
  *(undefined2 *)(unaff_gp + -0x1e108 + param_1 * 2) = 0;
  return;
}
