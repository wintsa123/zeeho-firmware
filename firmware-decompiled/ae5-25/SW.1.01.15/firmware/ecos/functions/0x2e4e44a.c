// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf3a、FUN_ram_02e5e4a0、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e4e49e、LAB_ram_02e4e480，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4e44a
// 地址：0x2e4e44a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4e44a(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    iVar4 = FUN_ram_02e5cf3a(1);
    if (iVar4 == 0) goto LAB_ram_02e4e49e;
    uVar1 = 0x29;
LAB_ram_02e4e480:
    uVar2 = FUN_ram_02e5e4a0(uVar1);
    cVar3 = '\x01';
    if (uVar2 == 0x30) goto LAB_ram_02e4e4a2;
  }
  else {
    if ((param_1 == 2) && (iVar4 = FUN_ram_02e5cf3a(2), iVar4 != 0)) {
      uVar1 = 0x49;
      goto LAB_ram_02e4e480;
    }
LAB_ram_02e4e49e:
    uVar2 = 0;
  }
  iVar4 = 8;
  cVar3 = '\0';
  do {
    if ((uVar2 & 1) != 0) {
      cVar3 = cVar3 + '\x01';
    }
    iVar4 = iVar4 + -1;
    uVar2 = uVar2 >> 1 & 0xffff;
  } while (iVar4 != 0);
LAB_ram_02e4e4a2:
  *param_2 = cVar3;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
