// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d7f4ee、FUN_ram_02d843d4、FUN_ram_02d854a2，操作全局量 LAB_ram_02d855b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d85560
// 地址：0x2d85560
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d85560(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar1 = FUN_ram_02d1b476(0x1c8);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x1c8);
    iVar2 = FUN_ram_02d7f4ee(param_1);
    if (iVar2 == 2) {
      *(undefined1 *)(iVar1 + 0x1b0) = 1;
      iVar2 = FUN_ram_02d843d4(param_1 + 0x418);
      if (iVar2 != 0) goto LAB_ram_02d855b2;
    }
    else {
      *(undefined1 *)(iVar1 + 0x1b0) = 2;
    }
    iVar2 = FUN_ram_02d1b476(0xc000);
    *(int *)(iVar1 + 0x118) = iVar2;
    if (iVar2 != 0) {
      iVar3 = FUN_ram_02d7f4ee(param_1);
      iVar2 = 0;
      if (iVar3 == 2) {
        *(int *)(unaff_gp + -0x19fc) = iVar1;
        return 0;
      }
      goto LAB_ram_02d855b2;
    }
  }
  iVar2 = -6;
LAB_ram_02d855b2:
  FUN_ram_02d854a2(iVar1);
  return iVar2;
}
