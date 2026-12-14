// 功能：实现 jpeg_set_defaults：设置、写入或发送数据；调用 jpeg_set_quality、jpeg_alloc_huff_table、memset、memcpy、SUB168，操作全局量 DAT_00044e3c、DAT_00044f08，按多分支选择处理路径，读写参数对象字段。
// 名称：jpeg_set_defaults
// 地址：0x206c4
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_defaults(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  iVar5 = param_1[5];
  if (iVar5 != 100) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x14;
    puVar4[6] = iVar5;
    (*(code *)*puVar4)();
  }
  if (param_1[0x11] == 0) {
    iVar5 = (**(code **)param_1[1])(param_1,0,0x348,*(code **)param_1[1],param_4);
    param_1[0x11] = iVar5;
  }
  param_1[0xe] = 8;
  jpeg_set_quality(param_1,0x4b,1);
  if (param_1[4] == 0) {
    iVar5 = param_1[0x16];
    piVar6 = param_1 + 0x16;
    piVar7 = param_1 + 0x1a;
  }
  else {
    piVar7 = param_1 + 0x31;
    iVar5 = param_1[0x2d];
    piVar6 = param_1 + 0x2d;
  }
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    *piVar6 = (int)puVar4;
    *puVar4 = 0x5010000;
    puVar4[1] = 0x1010101;
    puVar4[2] = 0x101;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[3] = 0;
    iVar5 = *piVar6;
    *(undefined4 *)(iVar5 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar5 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar5 + 0x11) = 0x3020100;
    memset((void *)(*piVar6 + 0x1d),0,0xf4);
    *(undefined4 *)(*piVar6 + 0x114) = 0;
    iVar5 = *piVar7;
  }
  else {
    iVar5 = *piVar7;
  }
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    *piVar7 = (int)puVar4;
    puVar4[1] = 0x4020303;
    puVar4[2] = 0x4050503;
    puVar4[3] = 0x1000004;
    *puVar4 = 0x1020000;
    *(undefined1 *)(puVar4 + 4) = 0x7d;
    memcpy((void *)(*piVar7 + 0x11),&DAT_00044e3c,0xa2);
    memset((void *)(*piVar7 + 0xb3),0,0x5e);
    *(undefined4 *)(*piVar7 + 0x114) = 0;
    iVar5 = piVar6[1];
  }
  else {
    iVar5 = piVar6[1];
  }
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    piVar6[1] = (int)puVar4;
    *puVar4 = 0x1030000;
    puVar4[1] = 0x1010101;
    puVar4[2] = 0x1010101;
    *(undefined1 *)(puVar4 + 4) = 0;
    puVar4[3] = 0;
    iVar5 = piVar6[1];
    *(undefined4 *)(iVar5 + 0x15) = 0x7060504;
    *(undefined4 *)(iVar5 + 0x19) = 0xb0a0908;
    *(undefined4 *)(iVar5 + 0x11) = 0x3020100;
    memset((void *)(piVar6[1] + 0x1d),0,0xf4);
    *(undefined4 *)(piVar6[1] + 0x114) = 0;
    iVar5 = piVar7[1];
  }
  else {
    iVar5 = piVar7[1];
  }
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)jpeg_alloc_huff_table(param_1);
    piVar7[1] = (int)puVar4;
    puVar4[3] = 0x2010004;
    puVar4[1] = 0x3040402;
    *(undefined1 *)(puVar4 + 4) = 0x77;
    puVar4[2] = 0x4050704;
    *puVar4 = 0x1020000;
    memcpy((void *)(piVar7[1] + 0x11),&DAT_00044f08,0xa2);
    memset((void *)(piVar7[1] + 0xb3),0,0x5e);
    *(undefined4 *)(piVar7[1] + 0x114) = 0;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x101010101010101;
  auVar1 = auVar1 << 0x40 | auVar1;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0x505050505050505;
  auVar2 = auVar2 << 0x40 | auVar2;
  param_1[0x1e] = 0;
  param_1[0x1f] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x20] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x21] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x22] = *(int *)auVar1;
  param_1[0x23] = *(int *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x24] = *(int *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x25] = *(int *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x26] = *(int *)auVar2;
  param_1[0x27] = *(int *)(auVar2 + (undefined1  [16])0x4);
  param_1[0x28] = *(int *)(auVar2 + (undefined1  [16])0x8);
  param_1[0x29] = *(int *)(auVar2 + (undefined1  [16])0xc);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (8 < param_1[0xe]) {
    param_1[0x2e] = (uint)(8 < param_1[0xe]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)((int)param_1 + 0xd6) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0x101;
  param_1[0x36] = 0x10001;
  switch(param_1[10]) {
  case 0:
    uVar3 = 0;
    break;
  case 1:
    uVar3 = 1;
    break;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar3 = 3;
    break;
  case 4:
    uVar3 = 4;
    break;
  case 5:
    uVar3 = 5;
    break;
  default:
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 9;
                    /* WARNING: Could not recover jumptable at 0x000206c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)();
    return;
  }
  jpeg_set_colorspace(param_1,uVar3);
  return;
}
