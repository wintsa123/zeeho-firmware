// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68c0e、FUN_ram_02e68c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1c3b6
// 地址：0x2d1c3b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c3b6(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_gp;
  undefined4 local_24;

  FUN_ram_02e68c0e(unaff_gp + -0x1ac18,&local_24);
  iVar3 = *(int *)(unaff_gp + -0x1ac08);
  iVar1 = 0;
  if (*(int *)(unaff_gp + -0x1ac08) + 1U < 0x14000) {
    iVar1 = *(int *)(unaff_gp + -0x1ac08) + 1;
  }
  *(int *)(unaff_gp + -0x1ac08) = iVar1;
  iVar1 = *(int *)(unaff_gp + -0x1ac08);
  FUN_ram_02e68c28(unaff_gp + -0x1ac18,local_24);
  if ((iVar1 == *(int *)(unaff_gp + -0x1ac04)) && (*(int *)(unaff_gp + -0x1ac10) == 0)) {
    puVar2 = *(undefined4 **)(unaff_gp + -0x20e10);
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0xd;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 10;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0x42;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0x55;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0x46;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0x55;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0x4c;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 0xd;
    do {
    } while ((puVar2[1] & 1) == 0);
    *puVar2 = 10;
    *(undefined4 *)(unaff_gp + -0x1ac10) = 1;
  }
  *(undefined1 *)(unaff_gp + -0x1ac00 + iVar3) = param_2;
  return;
}
