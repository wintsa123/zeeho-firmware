// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3afc4、FUN_ram_02e3b234，使用字符串 "[Disp][%s:%d] Invalid VPP id : %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3b73c
// 地址：0x2e3b73c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b73c(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP id : %d \n","DRV_VPP_DisableVideoByZeroSized",0xe76,
                     param_1);
    return 3;
  }
  iVar4 = unaff_gp + 0xa2c;
  pcVar3 = (char *)(iVar4 + param_1 * 0x18);
  cVar1 = pcVar3[3];
  pcVar3[3] = '\0';
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    FUN_ram_02e3afc4();
    FUN_ram_02e3b234(param_1);
  }
  *(undefined4 *)(*(int *)(unaff_gp + 0xe94) + 0x70) = 0x80800021;
  if (param_2 == 0) {
    *(undefined2 *)(unaff_gp + 0x870 + param_1 * 2) = 3;
    *(undefined4 *)(unaff_gp + -0x1ed28 + param_1 * 4) = 1;
    *(undefined4 *)(unaff_gp + -0x1ed20 + param_1 * 4) = 1;
    if (*(char *)(iVar4 + param_1 * 0x18 + 1) != '\0') {
      *(undefined4 *)(unaff_gp + 0xb4c + param_1 * 0x18) = 1;
      *(undefined4 *)(unaff_gp + param_1 * 0x78 + 0xa8c) = 1;
    }
  }
  else {
    *(undefined1 *)(iVar4 + param_1 * 0x18 + 6) = 0;
    iVar2 = unaff_gp + 0x8f4 + param_1 * 0x78;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined1 *)(unaff_gp + 0x890 + param_1 * 2) = 1;
    *(undefined4 *)(unaff_gp + -0x1ed20 + param_1 * 4) = 0;
    *(undefined4 *)(unaff_gp + -0x1ed28 + param_1 * 4) = 0;
  }
  if (*(char *)(unaff_gp + 0x890 + param_1 * 2) != '\0') {
    cVar1 = '\x01';
  }
  *(char *)(iVar4 + param_1 * 0x18 + 3) = cVar1;
  return 0;
}
