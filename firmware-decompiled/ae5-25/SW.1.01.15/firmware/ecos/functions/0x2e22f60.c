// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c046，操作全局量 LAB_ram_02e23004，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e22f60
// 地址：0x2e22f60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e22f60(char *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;

  *param_2 = 0;
  if (*param_1 == -0x41) {
    uVar3 = 0;
  }
  else if (*param_1 == -0x14) {
    uVar3 = 1;
  }
  else {
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eec4,4);
    uVar3 = 2;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eec8,2);
    uVar3 = 3;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eecc,2);
    uVar3 = 4;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eed0,2);
    uVar3 = 5;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eed4,2);
    uVar3 = 6;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eed8,2);
    uVar3 = 7;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eedc,2);
    uVar3 = 8;
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_ram_02e23004;
    iVar1 = FUN_ram_02e6c046(param_1,unaff_gp + -0x1eee0,2);
    uVar3 = 9;
    if (iVar1 != 0) {
      uVar3 = 0;
      uVar2 = 0xffffffff;
      goto LAB_ram_02e23004;
    }
  }
  uVar2 = 0;
LAB_ram_02e23004:
  *param_2 = uVar3 | 0x800000;
  return uVar2;
}
