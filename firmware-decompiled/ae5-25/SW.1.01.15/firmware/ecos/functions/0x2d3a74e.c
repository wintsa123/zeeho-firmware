// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34952、FUN_ram_02d31168，使用字符串 "assertion failed: n < 25"，并访问全局量 DAT_ram_02e89554，根据条件分支处理。
// 名称：FUN_ram_02d3a74e
// 地址：0x2d3a74e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3a74e(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int extraout_a1;
  undefined4 uVar4;
  char *unaff_s1;

  iVar3 = (int)param_2[5] + param_2[2] * 5;
  if (iVar3 < 0x19) {
    unaff_s1 = param_2 + 1;
    FUN_ram_02d34952(param_1,iVar3,&DAT_ram_02e89554,8);
    param_2 = param_2 + 7;
    goto LAB_ram_02d3a792;
  }
  pcVar2 = "assertion failed: n < 25";
  uVar4 = 0x2c;
LAB_ram_02d3a7ac:
  do {
    FUN_ram_02d31168(pcVar2,"silk/stereo_encode_pred.c",uVar4);
    iVar3 = extraout_a1;
    do {
      if ('\x04' < *unaff_s1) {
        pcVar2 = "assertion failed: ix[ n ][ 1 ] < STEREO_QUANT_SUB_STEPS";
        uVar4 = 0x30;
        goto LAB_ram_02d3a7ac;
      }
      FUN_ram_02d34952(param_1,iVar3,&DAT_ram_02e89510,8);
      cVar1 = *unaff_s1;
      unaff_s1 = unaff_s1 + 3;
      FUN_ram_02d34952(param_1,(int)cVar1,&DAT_ram_02e89504,8);
      if (unaff_s1 == param_2) {
        return;
      }
LAB_ram_02d3a792:
      iVar3 = (int)unaff_s1[-1];
    } while (iVar3 < 3);
    pcVar2 = "assertion failed: ix[ n ][ 0 ] < 3";
    uVar4 = 0x2f;
  } while( true );
}
