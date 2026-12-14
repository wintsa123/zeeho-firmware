// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db22da，操作全局量 LAB_ram_02db39c2、LAB_ram_02db3aac，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02db399c
// 地址：0x2db399c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db399c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,0x10);
  if (iVar2 == 0) {
LAB_ram_02db39c2:
    iVar4 = -5;
    goto LAB_ram_02db3aac;
  }
  iVar2 = FUN_ram_02db2476(piVar1,1);
  iVar4 = -7;
  if (iVar2 == 0) goto LAB_ram_02db3aac;
  iVar2 = FUN_ram_02db22da(piVar1,0x20);
  iVar4 = -8;
  if (iVar2 < 0) goto LAB_ram_02db3aac;
  switch(*piVar1) {
  case 1:
  case 8:
    iVar4 = FUN_ram_02dba426(piVar1,param_2);
    break;
  case 2:
    iVar4 = FUN_ram_02dc497c(piVar1,param_2);
    break;
  case 3:
    iVar4 = FUN_ram_02dc246a(piVar1,param_2);
    break;
  case 4:
    iVar4 = FUN_ram_02dbfa8a(piVar1,param_2);
    break;
  case 5:
    iVar4 = FUN_ram_02dc6170(piVar1,param_2);
    break;
  default:
    iVar4 = 0;
  }
  piVar1[4] = param_2;
  if (iVar4 != 0) goto LAB_ram_02db3aac;
  piVar1[1] = 0x20;
  iVar2 = *piVar1;
  if (iVar2 == 4) {
    FUN_ram_02dc7a50(5);
    goto LAB_ram_02db3aac;
  }
  if ((iVar2 != 1) && (iVar2 != 8)) goto LAB_ram_02db3aac;
  iVar3 = piVar1[0x170];
  if (iVar3 == 0) goto LAB_ram_02db39c2;
  if ((((iVar2 != 1) && (iVar2 != 8)) || (*(int *)(iVar3 + 100) == 0)) ||
     ((**(byte **)(iVar3 + 0x80) >> 2 & 1) == 0)) goto LAB_ram_02db3aac;
  if (*(int *)(iVar3 + 0x84) - 1U < 2) {
    FUN_ram_02dc9222(5);
  }
  iVar2 = *(int *)(piVar1[0x170] + 0x84);
  if (iVar2 != 0) {
    if (iVar2 != 3) {
      if (iVar2 == 4) goto LAB_ram_02db3aa8;
      if (iVar2 != 5) goto LAB_ram_02db3aac;
    }
    FUN_ram_02dc9222(5);
  }
LAB_ram_02db3aa8:
  FUN_ram_02e1ca5c();
LAB_ram_02db3aac:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return iVar4;
}
