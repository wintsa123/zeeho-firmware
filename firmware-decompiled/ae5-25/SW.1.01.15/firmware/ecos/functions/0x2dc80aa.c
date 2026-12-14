// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da39b6、FUN_ram_02d1adb8、FUN_ram_02e38ede、FUN_ram_02dc7bd0、FUN_ram_02e393e4，操作全局量 LAB_ram_02dc8202、LAB_ram_02dc81b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc80aa
// 地址：0x2dc80aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc80aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;
  undefined4 local_28;
  undefined4 local_24;

  *(undefined1 *)(unaff_gp + -0xaa7) = 1;
  FUN_ram_02da39b6(FUN_ram_02dc80aa);
  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar2 + 8);
  if (*(char *)(unaff_gp + -0xa6a) == '\0') {
    FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0xa8));
    FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0xab4),
                     *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d),0,0);
    if (*(int *)(unaff_gp + -0xac0) != 0) {
      return;
    }
    *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d) =
         '\x01' - *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d);
    goto LAB_ram_02dc8202;
  }
  iVar2 = FUN_ram_02dc7bd0();
  if (iVar2 != 1) {
    uVar4 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x14);
    if (uVar4 != 0xffff) {
      iVar2 = *(int *)(*(int *)(unaff_gp + -0x1e1a8) + 0x2c);
      uVar4 = (uint)*(ushort *)(uVar4 + iVar2 + 0x74);
      if (uVar4 == 0xffff) {
        *(undefined4 *)(unaff_gp + -0xa78) = param_3;
        *(undefined4 *)(unaff_gp + -0xa74) = param_4;
      }
      else {
        *(undefined4 *)(unaff_gp + -0xa78) = *(undefined4 *)(iVar2 + uVar4 + 100);
        *(undefined4 *)(unaff_gp + -0xa74) = 0;
      }
      *(undefined4 *)(unaff_gp + -0xa70) = param_1;
    }
    iVar2 = FUN_ram_02dc7bd0();
    if ((iVar2 != 2) && (iVar2 = FUN_ram_02dc7bd0(), iVar2 == 0)) {
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
      return;
    }
  }
  if ((*(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7c) & 1) != 0) {
    FUN_ram_02e38ede(*(undefined4 *)(unaff_gp + -0xab4),
                     *(undefined1 *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d),0,0);
    iVar2 = FUN_ram_02dc7bd0();
    if ((iVar2 == 1) || (iVar2 = FUN_ram_02dc7bd0(), iVar2 == 2)) {
      if (*(char *)(unaff_gp + -0xa6a) != '\0') {
        uVar3 = 0;
        uVar1 = *(undefined4 *)(unaff_gp + -0xab4);
        goto LAB_ram_02dc81b6;
      }
    }
    else {
      uVar3 = 1;
      uVar1 = *(undefined4 *)(unaff_gp + -0xab4);
LAB_ram_02dc81b6:
      FUN_ram_02e393e4(uVar1,uVar3);
    }
    *(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7c) =
         *(byte *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7c) & 0xfe;
    local_28 = 0;
    local_24 = 0;
    FUN_ram_02db6d80(&local_28);
    if (*(int *)(unaff_gp + -0xac0) == 0) {
      *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d) =
           '\x01' - *(char *)(*(int *)(unaff_gp + -0x1e1a8) + 0x7d);
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1a8) + 0xa8));
LAB_ram_02dc8202:
  FUN_ram_02dc7470();
  return;
}
