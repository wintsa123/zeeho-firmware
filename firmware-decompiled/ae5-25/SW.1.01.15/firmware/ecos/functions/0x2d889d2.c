// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d88a1e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d889d2
// 地址：0x2d889d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d889d2(int *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_gp;

  piVar4 = *(int **)(unaff_gp + -0x1e1b4);
  iVar3 = *piVar4;
  uVar2 = param_1[1] + 1U & 0xfffffffe;
  do {
    while( true ) {
      while( true ) {
        if (param_1[2] <= (int)uVar2) {
          *piVar4 = iVar3;
          return 0;
        }
        sVar1 = *(short *)(*param_1 + uVar2);
        uVar2 = uVar2 + 2;
        if (sVar1 != -0x100) break;
        iVar3 = 1;
      }
      if (sVar1 == -1) break;
      if ((sVar1 == 0xff) && (iVar3 == 5)) {
        param_1[1] = uVar2;
        *(code **)(param_1[3] + 8) = FUN_ram_02d88a40;
        *piVar4 = 0;
        piVar4[1] = 0xc;
        return 1;
      }
LAB_ram_02d88a1e:
      iVar3 = 0;
    }
    if (3 < iVar3 - 1U) goto LAB_ram_02d88a1e;
    iVar3 = iVar3 + 1;
  } while( true );
}
