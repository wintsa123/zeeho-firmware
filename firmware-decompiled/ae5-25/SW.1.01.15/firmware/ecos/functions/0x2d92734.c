// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d84b06、FUN_ram_02d84d64、FUN_ram_02d84dda，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d92734
// 地址：0x2d92734
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d92734(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(unaff_gp + -0x19b8);
  iVar3 = *(int *)(param_1 + 0x1c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d8490a(param_1,0xf8,0);
    if (iVar1 == 0) break;
    *(undefined1 *)(iVar1 + 1) = 9;
    *(undefined1 *)(iVar1 + 2) = 0;
    *(undefined1 *)(iVar1 + 3) = 3;
    *(undefined1 *)(iVar1 + 4) = 1;
    *(undefined1 *)(iVar1 + 5) = 0;
    *(undefined1 *)(iVar1 + 6) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
    *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(iVar2 + 0x3e);
    *(undefined2 *)(iVar1 + 0x10) = *(undefined2 *)(iVar2 + 0x3c);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x40;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined2 *)(iVar1 + 0x12) = 0x8703;
    *(undefined4 *)(iVar1 + 0x2c) = 1;
    FUN_ram_02d84b06(param_1,iVar1);
    if (*(int *)(iVar3 + 4) == 0x20) {
      FUN_ram_02d84d64(param_1,iVar1);
    }
    else {
      FUN_ram_02d84dda(param_1,iVar1,0);
    }
    iVar1 = *(int *)(unaff_gp + -0x19b8) + -1;
    *(int *)(unaff_gp + -0x19b8) = iVar1;
  }
  return 1;
}
