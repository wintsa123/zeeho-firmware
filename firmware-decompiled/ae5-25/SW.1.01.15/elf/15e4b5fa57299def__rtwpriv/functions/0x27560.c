// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00027bd0、FUN_0000a2b6，操作全局量 DAT_0003e4f8、DAT_0003e4f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027560
// 地址：0x27560
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00027560(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_1 + 0x3fU & 0xffffffc0;
  FUN_0000a172(&DAT_0003e4f8);
  if (DAT_0003e4f0 < DAT_0003e4f4 + uVar2) {
    uVar3 = uVar2 + DAT_0003ef20 & ~DAT_0003ef20;
    iVar1 = FUN_00027bd0(uVar3);
    DAT_0003e4fc = iVar1;
    if (iVar1 == 0) goto LAB_000275c4;
    DAT_0003e4f0 = iVar1 + uVar3;
    DAT_0003e4f4 = iVar1;
  }
  iVar1 = DAT_0003e4f4;
  DAT_0003e4f4 = uVar2 + DAT_0003e4f4;
LAB_000275c4:
  FUN_0000a2b6(&DAT_0003e4f8);
  return iVar1;
}
