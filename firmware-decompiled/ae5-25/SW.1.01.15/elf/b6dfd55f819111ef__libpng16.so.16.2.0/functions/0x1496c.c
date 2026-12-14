// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014860、png_benign_error，使用字符串 "inconsistent chromaticities"，并访问全局量 DAT_00027fc4，根据条件分支处理。
// 名称：FUN_0001496c
// 地址：0x1496c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0001496c(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;

  uVar5 = *(ushort *)(param_2 + 0x4a);
  uVar6 = (uint)uVar5;
  if (*(short *)(param_2 + 0x4a) < 0) {
    return 0;
  }
  puVar7 = param_4;
  if ((param_5 < 2) && ((int)(uVar6 << 0x1e) < 0)) {
    iVar1 = FUN_00014860(param_3,(undefined4 *)(param_2 + 4),100,uVar6 << 0x1e,param_4);
    if (iVar1 == 0) {
      *(ushort *)(param_2 + 0x4a) = ~((ushort)~(ushort)((uVar6 << 0x11) >> 0x10) >> 1);
      png_benign_error(param_1,"inconsistent chromaticities");
      return 0;
    }
    if (param_5 == 0) {
      return 1;
    }
  }
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(param_2 + 4) = *param_3;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  uVar4 = param_3[7];
  *(undefined4 *)(param_2 + 0x14) = param_3[4];
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  *(undefined4 *)(param_2 + 0x20) = uVar4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  *(undefined4 *)(param_2 + 0x24) = *param_4;
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  *(undefined4 *)(param_2 + 0x30) = uVar4;
  uVar2 = param_4[5];
  uVar3 = param_4[6];
  uVar4 = param_4[7];
  *(undefined4 *)(param_2 + 0x34) = param_4[4];
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(undefined4 *)(param_2 + 0x3c) = uVar3;
  *(undefined4 *)(param_2 + 0x40) = uVar4;
  *(undefined4 *)(param_2 + 0x44) = param_4[8];
  *(short *)(param_2 + 0x4a) = (short)(uVar6 | 2);
  iVar1 = FUN_00014860(param_3,&DAT_00027fc4,1000,uVar6 | 2,puVar7);
  if (iVar1 == 0) {
    uVar5 = uVar5 & 0xffbf | 2;
  }
  else {
    uVar5 = uVar5 | 0x42;
  }
  *(ushort *)(param_2 + 0x4a) = uVar5;
  return 2;
}
