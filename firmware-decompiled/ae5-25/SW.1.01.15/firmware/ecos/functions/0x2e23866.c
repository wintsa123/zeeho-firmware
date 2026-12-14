// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e238f8、LAB_ram_02e238e6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e23866
// 地址：0x2e23866
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e23866(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_gp;

  *param_2 = 0;
  iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f01c,4);
  uVar4 = 1;
  uVar3 = 0;
  if (iVar2 == 0) goto LAB_ram_02e238f8;
  cVar1 = *param_1;
  if (cVar1 == -0x45) {
    uVar4 = 2;
  }
  else if (cVar1 == -0x4d) {
    uVar4 = 3;
  }
  else if (cVar1 == -0x49) {
    uVar4 = 4;
  }
  else if (cVar1 == -9) {
    uVar4 = 5;
  }
  else if (cVar1 == -0xf) {
    uVar4 = 6;
  }
  else {
    iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f020,2);
    uVar4 = 7;
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_ram_02e238f8;
    if (cVar1 == -0x16) {
LAB_ram_02e238e6:
      uVar4 = 0;
      uVar3 = 0xffffffff;
      goto LAB_ram_02e238f8;
    }
    if (cVar1 == -0x25) {
      uVar4 = 9;
    }
    else if (cVar1 == -0x6a) {
      uVar4 = 10;
    }
    else if (cVar1 == -0x69) {
      uVar4 = 0xb;
    }
    else {
      iVar2 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1f024,2);
      uVar4 = 0xc;
      uVar3 = 0;
      if (iVar2 == 0) goto LAB_ram_02e238f8;
      uVar4 = 0xd;
      if (cVar1 != -0x15) goto LAB_ram_02e238e6;
    }
  }
  uVar3 = 0;
LAB_ram_02e238f8:
  *param_2 = uVar4 | 0x400000;
  return uVar3;
}
