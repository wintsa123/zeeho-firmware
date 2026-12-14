// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e7422、FUN_41876e6c、FUN_418dc440，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_418e7490
// 地址：0x418e7490
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e7490(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = param_2[4];
  uVar1 = param_2[6];
  uVar2 = param_2[7];
  uVar3 = param_2[8];
  param_1[5] = param_2[5];
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = param_2[9];
  puVar5 = param_1 + 10;
  puVar6 = param_2 + 10;
  do {
    FUN_418e7422(puVar5,puVar6);
    puVar4 = puVar5 + 8;
    uVar1 = puVar6[2];
    uVar2 = puVar6[3];
    uVar3 = puVar6[4];
    puVar5[1] = puVar6[1];
    puVar5[2] = uVar1;
    puVar5[3] = uVar2;
    puVar5[4] = uVar3;
    puVar5[5] = puVar6[5];
    puVar5[6] = puVar6[6];
    *(undefined1 *)(puVar5 + 7) = *(undefined1 *)(puVar6 + 7);
    puVar5 = puVar4;
    puVar6 = puVar6 + 8;
  } while (puVar4 != param_1 + 0x2a);
  *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_2 + 0x2a);
  uVar1 = param_2[0x2c];
  uVar2 = param_2[0x2d];
  uVar3 = param_2[0x2e];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar3;
  uVar1 = param_2[0x30];
  uVar2 = param_2[0x31];
  uVar3 = param_2[0x32];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar3;
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  uVar1 = param_2[0x36];
  uVar2 = param_2[0x37];
  uVar3 = param_2[0x38];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar2;
  param_1[0x38] = uVar3;
  puVar5 = param_2 + 0x46;
  puVar6 = param_1 + 0x39;
  do {
    *puVar6 = puVar5[-0xd];
    FUN_41876e6c(puVar6 + 1,puVar5 + -0xc);
    puVar6[2] = puVar5[-0xb];
    puVar6[3] = puVar5[-10];
    uVar1 = puVar5[-8];
    uVar2 = puVar5[-7];
    uVar3 = puVar5[-6];
    puVar6[4] = puVar5[-9];
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
    puVar4 = puVar5 + 0xd;
    puVar6[8] = puVar5[-5];
    FUN_418dc440(puVar6 + 9,puVar5 + -4);
    *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(puVar5 + -3);
    puVar6[0xb] = puVar5[-2];
    puVar6[0xc] = puVar5[-1];
    puVar5 = puVar4;
    puVar6 = puVar6 + 0xd;
  } while (puVar4 != param_2 + 0x7a);
  param_1[0x6d] = param_2[0x6d];
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x6e);
  FUN_41876e6c(param_1 + 0x6f,param_2 + 0x6f);
  return param_1;
}
