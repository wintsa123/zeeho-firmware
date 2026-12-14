// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d2a504、FUN_ram_02d2a994，使用字符串 "=======\tbSignalChanged = 2 ;"，并访问全局量 LAB_ram_02d2ab6a，根据条件分支处理。
// 名称：FUN_ram_02d2aabe
// 地址：0x2d2aabe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2aabe(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x1e284) == 0) || (*(int *)(unaff_gp + -0x1e2ac) == 0)) {
    return;
  }
  if ((*(int *)(unaff_gp + -0x1e294) == *(int *)(unaff_gp + -0x1e2b4)) ||
     (*(int *)(unaff_gp + -0x1e294) == 0xb)) {
    if ((*(int *)(unaff_gp + -0x1e28c) == *(int *)(unaff_gp + -0x1e288)) ||
       (*(int *)(unaff_gp + -0x1e28c) == 0xff)) goto LAB_ram_02d2ab6a;
    if (*(int *)(unaff_gp + -0x1defc) == 0x230) {
      pcVar1 = "=======\tbSignalChanged = 2\n;";
      goto LAB_ram_02d2ab12;
    }
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0x230) {
    pcVar1 = "=======\tbSignalChanged = 1\n;";
LAB_ram_02d2ab12:
    FUN_ram_02e6ac52(pcVar1);
  }
  FUN_ram_02d2a504();
  if (*(int *)(unaff_gp + -0x1defc) == 0x230) {
    uVar5 = *(undefined4 *)(unaff_gp + -0x1e2b4);
    uVar4 = *(undefined4 *)(unaff_gp + -0x1e294);
    uVar3 = *(undefined4 *)(unaff_gp + -0x1e28c);
    uVar2 = FUN_ram_02d2a994();
    FUN_ram_02e6ac52("==dTVD_Detect_Format:%d %d %d %d\n",uVar5,uVar4,uVar3,uVar2);
  }
  *(undefined4 *)(unaff_gp + -0x1e290) = 1;
  *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
  *(undefined4 *)(unaff_gp + -0x1e28c) = 0xff;
  *(undefined4 *)(unaff_gp + -0x1e27c) = 0;
  *(undefined4 *)(unaff_gp + -0x1e2a8) = 0;
LAB_ram_02d2ab6a:
  *(undefined4 *)(unaff_gp + -0x29a0) = 0;
  return;
}
