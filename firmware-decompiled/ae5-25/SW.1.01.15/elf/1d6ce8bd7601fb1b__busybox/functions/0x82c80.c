// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008502c、FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_0009e044，使用字符串 "cl != NULL"，并访问全局量 DAT_000d9c2c，按多分支选择处理路径。
// 名称：FUN_00082c80
// 地址：0x82c80
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00082c80(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  if (param_1 == 0) {
    param_1 = FUN_0008502c("cl != NULL","clnt_vc.c",0x216,"clnt_vc_control");
  }
  puVar3 = *(uint **)(param_1 + 8);
  FUN_0009bffc(auStack_a8);
  FUN_0009e662(2,auStack_a8,auStack_128);
  FUN_0009e05c(&DAT_000d9c2c);
  while( true ) {
    uVar2 = *puVar3;
    if (*(int *)(DAT_000d9d40 + uVar2 * 4) == 0) break;
    FUN_0009e044(uVar2 * 0x30 + DAT_000d9d3c,&DAT_000d9c2c);
  }
  *(undefined4 *)(DAT_000d9d40 + uVar2 * 4) = 1;
  FUN_0009e398(&DAT_000d9c2c);
  if (param_2 == 8) {
    puVar3[1] = 1;
LAB_00082d32:
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d40 + *puVar3 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
    goto LAB_00082d4a;
  }
  if (param_2 == 9) {
    puVar3[1] = 0;
    goto LAB_00082d32;
  }
  if (param_3 == (uint *)0x0) {
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d40 + *puVar3 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
    goto LAB_00082d00;
  }
  switch(param_2) {
  case 1:
    if ((100000000 < *param_3) || (1000000 < param_3[1])) goto switchD_00082d72_caseD_4;
    uVar2 = param_3[1];
    puVar3[2] = *param_3;
    puVar3[3] = uVar2;
    puVar3[4] = 1;
    break;
  case 2:
    uVar2 = puVar3[3];
    *param_3 = puVar3[2];
    param_3[1] = uVar2;
    break;
  case 3:
    FUN_0009d99a(param_3,puVar3[7],puVar3[6]);
    break;
  default:
switchD_00082d72_caseD_4:
    FUN_0009e05c(&DAT_000d9c2c);
    *(undefined4 *)(DAT_000d9d40 + *puVar3 * 4) = 0;
    FUN_0009e398(&DAT_000d9c2c);
LAB_00082d00:
    FUN_0009e662(2,auStack_128,0);
    FUN_0009deae(*puVar3 * 0x30 + DAT_000d9d3c);
    return 0;
  case 6:
    *param_3 = *puVar3;
    break;
  case 7:
    uVar2 = puVar3[6];
    uVar1 = puVar3[7];
    *param_3 = puVar3[5];
    param_3[1] = uVar2;
    param_3[2] = uVar1;
    break;
  case 10:
    uVar2 = FUN_0009950c(puVar3[0xb]);
    *param_3 = uVar2;
    break;
  case 0xb:
    uVar2 = FUN_0009905c(*param_3 + 1);
    puVar3[0xb] = uVar2;
    break;
  case 0xc:
    uVar2 = puVar3[0xf];
    goto LAB_00082e04;
  case 0xd:
    uVar2 = FUN_0009905c(*param_3);
    puVar3[0xf] = uVar2;
    break;
  case 0xe:
    uVar2 = puVar3[0xe];
LAB_00082e04:
    uVar2 = FUN_0009950c(uVar2);
    *param_3 = uVar2;
    break;
  case 0xf:
    uVar2 = FUN_0009905c(*param_3);
    puVar3[0xe] = uVar2;
  }
  FUN_0009e05c(&DAT_000d9c2c);
  *(undefined4 *)(DAT_000d9d40 + *puVar3 * 4) = 0;
  FUN_0009e398(&DAT_000d9c2c);
LAB_00082d4a:
  FUN_0009e662(2,auStack_128,0);
  FUN_0009deae(*puVar3 * 0x30 + DAT_000d9d3c);
  return 1;
}
