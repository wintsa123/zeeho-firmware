// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c476、FUN_ram_02d2c4d6、FUN_ram_02d2c6f0、FUN_ram_02d2c3ce、FUN_ram_02d2c552，使用字符串 "padding %d pre %d cur %d "，并访问全局量 LAB_ram_02d2cb9e，根据条件分支处理。
// 名称：FUN_ram_02d2cafa
// 地址：0x2d2cafa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2cafa(void)

{
  int unaff_gp;
  int local_1c;

  if (*(int *)(unaff_gp + 0x79cc) == 0) {
    return;
  }
  if (((*(int *)(unaff_gp + 0x79d8) == 0) && (*(int *)(unaff_gp + -0x2980) == 0)) &&
     (*(int *)(unaff_gp + 0x79e8) != 1)) {
    return;
  }
  FUN_ram_02d2c476(&local_1c);
  if (local_1c != 0xff) {
    FUN_ram_02d2c4d6();
    FUN_ram_02d2c6f0(local_1c);
  }
  if (*(uint *)(unaff_gp + -0x2964) < 4) {
    if (*(int *)(unaff_gp + 0x79e4) == *(int *)(unaff_gp + 0x79e0)) goto LAB_ram_02d2cb9e;
    FUN_ram_02d2c3ce();
    FUN_ram_02d2c552(*(undefined4 *)(unaff_gp + 0x79e0));
  }
  else {
    if (*(int *)(unaff_gp + 0x79e4) == *(int *)(unaff_gp + 0x79e0)) goto LAB_ram_02d2cb9e;
    FUN_ram_02d2c3ce(*(undefined1 *)(unaff_gp + -0x2021c));
    FUN_ram_02d2c552(*(undefined1 *)(unaff_gp + -0x2021c));
    if (*(int *)(unaff_gp + -0x1defc) == 0x224) {
      FUN_ram_02e6869e("padding %d pre %d cur %d\n",*(undefined1 *)(unaff_gp + -0x2021c),
                       *(undefined4 *)(unaff_gp + 0x79e4),*(undefined4 *)(unaff_gp + 0x79e0));
    }
    *(char *)(unaff_gp + -0x2021c) = (char)*(undefined4 *)(unaff_gp + 0x79e4);
  }
  *(undefined4 *)(unaff_gp + 0x79e4) = *(undefined4 *)(unaff_gp + 0x79e0);
LAB_ram_02d2cb9e:
  if (local_1c != 0xff) {
    *(int *)(unaff_gp + 0x79e0) = local_1c;
  }
  if (*(int *)(unaff_gp + -0x1e25c) == 1) {
    if (*(int *)(unaff_gp + -0x2984) == 0) {
      FUN_ram_02d2c6f0(1);
      FUN_ram_02d2c3ce(0);
      *(undefined4 *)(unaff_gp + -0x2984) = 1;
      *(undefined4 *)(unaff_gp + -0x1e244) = 1;
    }
    else {
      FUN_ram_02d2c6f0(0);
      FUN_ram_02d2c3ce(1);
      *(undefined4 *)(unaff_gp + -0x2984) = 0;
      *(undefined4 *)(unaff_gp + -0x1e22c) = 1;
    }
  }
  if ((*(int *)(unaff_gp + -0x1defc) == 0x221) || (*(int *)(unaff_gp + -0x1defc) - 0x223U < 2)) {
    FUN_ram_02e6869e("w:%d %d %d \n",*(undefined4 *)(unaff_gp + -0x2980),local_1c,
                     *(undefined4 *)(unaff_gp + -0x1e264));
  }
  return;
}
