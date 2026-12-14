// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000521d4、FUN_0003a4ba，操作全局量 LAB_00236388_1、LAB_0003a5f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a544
// 地址：0x3a544
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003a544(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;

  iVar2 = *(int *)(param_2 + 800);
  iVar5 = *(int *)(param_2 + 0x314);
  if (iVar2 == 1) {
    iVar2 = 0x12c0;
    pcVar6 = FUN_00212f78 + 1;
    pcVar1 = FUN_00212df8 + 1;
  }
  else if (iVar2 == 2) {
    iVar2 = 0x9f0;
    pcVar6 = FUN_00213120 + 1;
    pcVar1 = FUN_002130b4 + 1;
  }
  else {
    if (iVar2 != 3) {
      if (*(int *)(param_2 + 0x31c) == 10) {
        iVar2 = 0x1278;
        pcVar1 = FUN_00311b6c + 1;
        iVar4 = 0x11d8;
      }
      else if (*(int *)(param_2 + 0x31c) == 0xc) {
        iVar2 = 0xd24;
        pcVar1 = FUN_00312850 + 1;
        iVar4 = 0x954;
      }
      else {
        if (iVar5 == 1) {
          param_1[4] = FUN_00236358 + 1;
          param_1[5] = &LAB_00236388_1;
          param_1[0x16] = 1;
          param_1[3] = FUN_00234fb0 + 1;
          goto LAB_0003a5f8;
        }
        if (iVar5 == 0x14) {
          iVar2 = 0xfe0;
          pcVar1 = (code *)&LAB_000e2c14_1;
          iVar4 = 0x1124;
        }
        else {
          iVar2 = 0xd5c;
          pcVar1 = (code *)&LAB_00310fd4_1;
          iVar4 = 0x135c;
        }
      }
      param_1[4] = pcVar1;
      param_1[5] = *(undefined4 *)((int)&__DT_PLTGOT + iVar2);
      uVar3 = *(undefined4 *)((int)&__DT_PLTGOT + iVar4);
      param_1[0x16] = 0;
      param_1[3] = uVar3;
      goto LAB_0003a5f8;
    }
    iVar2 = 0xdbc;
    pcVar6 = (code *)&LAB_00212dc4_1;
    pcVar1 = (code *)&LAB_00212ddc_1;
  }
  param_1[4] = pcVar6;
  param_1[5] = pcVar1;
  uVar3 = *(undefined4 *)((int)&__DT_PLTGOT + iVar2);
  param_1[0x16] = 0;
  param_1[3] = uVar3;
LAB_0003a5f8:
  *param_1 = &LAB_00212b5c_1;
  param_1[1] = &LAB_00212c14_1;
  param_1[2] = &LAB_00212cf0_1;
  if (iVar5 == 0xe) {
    FUN_000521d4(param_1);
  }
  DAT_00ac3fd0 = *param_1;
  DAT_00ac3fcc = param_1[2];
  FUN_0003a4ba(param_1 + 6,param_1[0x16],DAT_00ac3fcc,param_4);
  return;
}
