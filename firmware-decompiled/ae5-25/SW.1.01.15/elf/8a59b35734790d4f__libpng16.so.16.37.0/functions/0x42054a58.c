// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054988、png_benign_error，使用字符串 "inconsistent chromaticities"，并访问全局量 DAT_4206baf4，根据条件分支处理。
// 名称：FUN_42054a58
// 地址：0x42054a58
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
FUN_42054a58(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = *(ushort *)(param_2 + 0x4a);
  if ((uVar1 & 0x8000) != 0) {
    return 0;
  }
  if ((param_5 < 2) && ((uVar1 & 2) != 0)) {
    iVar2 = FUN_42054988(param_3,param_2 + 4,100);
    if (iVar2 == 0) {
      *(ushort *)(param_2 + 0x4a) = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
      png_benign_error(param_1,"inconsistent chromaticities");
      return 0;
    }
    if (param_5 == 0) {
      return 1;
    }
  }
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)(param_2 + 4) = *param_3;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  *(undefined4 *)(param_2 + 0x10) = uVar5;
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  uVar5 = param_3[7];
  *(undefined4 *)(param_2 + 0x14) = param_3[4];
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  *(undefined4 *)(param_2 + 0x20) = uVar5;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  *(undefined4 *)(param_2 + 0x24) = *param_4;
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  *(undefined4 *)(param_2 + 0x2c) = uVar4;
  *(undefined4 *)(param_2 + 0x30) = uVar5;
  uVar3 = param_4[5];
  uVar4 = param_4[6];
  uVar5 = param_4[7];
  *(undefined4 *)(param_2 + 0x34) = param_4[4];
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  *(undefined4 *)(param_2 + 0x40) = uVar5;
  *(undefined4 *)(param_2 + 0x44) = param_4[8];
  *(ushort *)(param_2 + 0x4a) = uVar1 | 2;
  iVar2 = FUN_42054988(param_3,&DAT_4206baf4,1000);
  if (iVar2 == 0) {
    *(ushort *)(param_2 + 0x4a) = uVar1 & 0xffbf | 2;
    return 2;
  }
  *(ushort *)(param_2 + 0x4a) = uVar1 | 0x42;
  return 2;
}
