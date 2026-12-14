// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate、dfb_palette_search，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000604fc
// 地址：0x604fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000604fc(int *param_1,int param_2,int param_3,int param_4,undefined1 param_5,undefined4 *param_6
            )

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    uVar7 = 0x192fa3ac;
  }
  else if (param_6 == (undefined4 *)0x0) {
    uVar7 = 0x192fa3b1;
  }
  else {
    iVar5 = *(int *)(*param_1 + 4);
    if (iVar5 == 0) {
      return 0x192fa3bd;
    }
    iVar8 = (param_2 + -0x10) * 0x12a;
    iVar1 = (param_3 + -0x80) * 0x204 + iVar8 + 0x80 >> 8;
    uVar2 = UnsignedSaturate(iVar1,8);
    UnsignedDoesSaturate(iVar1,8);
    iVar1 = (param_4 + -0x80) * 0x199 + iVar8 + 0x80 >> 8;
    uVar3 = UnsignedSaturate(iVar1,8);
    UnsignedDoesSaturate(iVar1,8);
    iVar1 = (param_4 + -0x80) * -0xd0 + (param_3 + -0x80) * -100 + iVar8 + 0x80 >> 8;
    uVar4 = UnsignedSaturate(iVar1,8);
    UnsignedDoesSaturate(iVar1,8);
    uVar6 = dfb_palette_search(iVar5,uVar3 & 0xff,uVar4 & 0xff,uVar2 & 0xff,param_5);
    uVar7 = 0;
    *param_6 = uVar6;
  }
  return uVar7;
}
