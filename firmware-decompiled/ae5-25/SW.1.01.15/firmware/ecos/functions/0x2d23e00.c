// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6a5da，使用字符串 "Linux -> eCOS IPC Arg is Null Ptr !"，并访问全局量 LAB_ram_02d23e9e，根据条件分支处理。
// 名称：FUN_ram_02d23e00
// 地址：0x2d23e00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23e00(int *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;

  if (param_1 == (int *)0x0) {
    pcVar1 = "Linux -> eCOS IPC Arg is Null Ptr !";
LAB_ram_02d23e9e:
    FUN_ram_02e6a5da(pcVar1);
    return 0xffffffff;
  }
  iVar3 = *param_1;
  if (iVar3 - 0x1001U < 0x17) {
    iVar3 = iVar3 + -0x1000;
    ppuVar4 = &PTR_LAB_ram_02d213b0_ram_02e812f8;
  }
  else if (iVar3 - 0x2001U < 0x46) {
    iVar3 = iVar3 + -0x2000;
    ppuVar4 = &PTR_FUN_ram_02d213c4_ram_02e811d8;
  }
  else if (iVar3 - 0x3001U < 0x29) {
    iVar3 = iVar3 + -0x3000;
    ppuVar4 = &PTR_FUN_ram_02d213d8_ram_02e8112c;
  }
  else if (iVar3 - 0x4001U < 0x24) {
    iVar3 = iVar3 + -0x4000;
    ppuVar4 = &PTR_FUN_ram_02d213ec_ram_02e81094;
  }
  else {
    if (0x23 < iVar3 - 0x5001U) {
      pcVar1 = "Linux -> eCOS IPC DI is out of range.";
      goto LAB_ram_02d23e9e;
    }
    iVar3 = iVar3 + -0x5000;
    ppuVar4 = &PTR_FUN_ram_02d21400_ram_02e80ffc;
  }
  uVar2 = (*(code *)ppuVar4[iVar3])(param_1,ppuVar4[iVar3]);
  return uVar2;
}
