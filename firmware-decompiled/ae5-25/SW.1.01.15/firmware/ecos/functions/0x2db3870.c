// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db22da，操作全局量 LAB_ram_02db3898、LAB_ram_02db398a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02db3870
// 地址：0x2db3870
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db3870(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_1c;

  local_1c = param_2;
  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,0x10);
  if (iVar2 == 0) {
LAB_ram_02db3898:
    iVar4 = -5;
    goto LAB_ram_02db398a;
  }
  iVar2 = FUN_ram_02db2476(piVar1,1);
  iVar4 = -7;
  if (iVar2 == 0) goto LAB_ram_02db398a;
  iVar2 = FUN_ram_02db22da(piVar1,0x10);
  iVar4 = -8;
  if (iVar2 < 0) goto LAB_ram_02db398a;
  switch(*piVar1) {
  case 1:
  case 8:
    iVar4 = FUN_ram_02dba3c8(piVar1,&local_1c);
    break;
  case 2:
    iVar4 = FUN_ram_02dc4936(piVar1,local_1c);
    break;
  case 3:
    iVar4 = FUN_ram_02dc23fe(piVar1,local_1c);
    break;
  case 4:
    iVar4 = FUN_ram_02dbf94c(piVar1,local_1c);
    break;
  case 5:
    iVar4 = FUN_ram_02dc60f8(piVar1,local_1c);
    break;
  default:
    iVar4 = 0;
  }
  piVar1[4] = local_1c;
  if (iVar4 != 0) goto LAB_ram_02db398a;
  piVar1[1] = 0x10;
  iVar2 = *piVar1;
  if (iVar2 == 4) {
    FUN_ram_02dc7a50();
    goto LAB_ram_02db398a;
  }
  if ((iVar2 != 1) && (iVar2 != 8)) goto LAB_ram_02db398a;
  iVar3 = piVar1[0x170];
  if (iVar3 == 0) goto LAB_ram_02db3898;
  if ((((iVar2 != 1) && (iVar2 != 8)) || (*(int *)(iVar3 + 100) == 0)) ||
     ((**(byte **)(iVar3 + 0x80) >> 2 & 1) == 0)) goto LAB_ram_02db398a;
  if (*(int *)(iVar3 + 0x84) - 1U < 2) {
    FUN_ram_02dc9222(4);
  }
  iVar2 = *(int *)(piVar1[0x170] + 0x84);
  if (iVar2 != 0) {
    if (iVar2 != 3) {
      if (iVar2 == 4) goto LAB_ram_02db3986;
      if (iVar2 != 5) goto LAB_ram_02db398a;
    }
    FUN_ram_02dc9222(4);
  }
LAB_ram_02db3986:
  FUN_ram_02e1ca5c();
LAB_ram_02db398a:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return iVar4;
}
