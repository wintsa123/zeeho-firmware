// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c138
// 地址：0x1c138
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c138(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;

  if (*(char *)((int)param_1 + 0x2a) == '\0') {
    param_1[4] = 1;
    param_1[2] = 2000;
    param_1[3] = 1;
    *(undefined1 *)(param_1 + 10) = 1;
    return;
  }
  iVar2 = FUN_0007dbd8(*param_1 + 43200000,param_1[1] + (uint)(0xfd6cd1ff < *param_1),86400000,0,
                       param_4);
  dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  lVar1 = (longlong)((dVar6 - 1867216.25) / 36524.25);
  uVar4 = (uint)lVar1;
  uVar3 = uVar4 & ~((int)uVar4 >> 0x20);
  if ((char)((ulonglong)lVar1 >> 0x18) < '\0') {
    uVar3 = uVar4 + 3;
  }
  iVar5 = ((iVar2 + uVar4) - ((int)uVar3 >> 2)) + 0x5f5;
  dVar6 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = (uint)(longlong)((dVar6 - 122.1) / 365.25);
  iVar5 = iVar5 - ((uVar4 & 0x7fff) * 0x8ead) / 100;
  dVar6 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar6 / 30.6001);
  dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar2 < 0xe) {
    uVar3 = iVar2 - 1;
  }
  else {
    uVar3 = iVar2 - 0xd;
  }
  param_1[3] = uVar3;
  if ((int)uVar3 < 3) {
    uVar4 = uVar4 - 0x126b;
  }
  else {
    uVar4 = uVar4 - 0x126c;
  }
  param_1[2] = uVar4;
  param_1[4] = iVar5 - (int)(longlong)(dVar6 * 30.6001);
  *(undefined1 *)(param_1 + 10) = 1;
  return;
}
