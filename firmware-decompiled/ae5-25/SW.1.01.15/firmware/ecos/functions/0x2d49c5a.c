// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1acd0、FUN_ram_02d1a3fe、FUN_ram_02d1a2ac、FUN_ram_02d7c948、FUN_ram_02d7c920，使用字符串 "ATAPI_DRV"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d49c5a
// 地址：0x2d49c5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49c5a(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar3 + 0x20) == 0) {
    iVar1 = FUN_ram_02d1acd0("ATAPI_DRV",1,0,unaff_gp + -0x1e21c);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1a3fe("ATAPI_DRV",unaff_gp + -0x1e228);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1a3fe("ATAPI_CMD",unaff_gp + -0x1e220);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_ram_02d1a2ac("ATAPI_DRV",unaff_gp + -0x1e224);
    if (iVar1 != 0) {
      return 0;
    }
    *(undefined4 *)(iVar3 + 0x28) = 0x800;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(unaff_gp + 0x7a44) = 0xffffffff;
    iVar1 = (*(code *)**(undefined4 **)(iVar3 + 4))(param_1,(code *)**(undefined4 **)(iVar3 + 4));
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = *(code **)(*(int *)(iVar3 + 4) + 4);
    iVar3 = (*pcVar2)(param_1,unaff_gp + 0x79f4,pcVar2);
    if (iVar3 != 0) {
      return 0;
    }
    iVar3 = FUN_ram_02d7c948(unaff_gp + -0x201d0);
    if ((iVar3 < 0) && (iVar3 = FUN_ram_02d7c920(unaff_gp + -0x201d0), iVar3 < 0)) {
      return 0;
    }
    *(undefined2 *)(unaff_gp + -0x2600) = 1;
  }
  return 1;
}
