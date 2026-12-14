// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027150、FUN_000192aa，包含循环遍历，返回处理结果。
// 名称：FUN_000195f8
// 地址：0x195f8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000195f8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  do {
    uVar1 = FUN_00027150(iVar5 * 0x100 + 0x73,0xe7);
    iVar4 = iVar5 + 1;
    FUN_000192aa(param_1,iVar5,uVar1,uVar1,uVar1,0xff,1);
    iVar5 = iVar4;
  } while (iVar4 != 0xe7);
  iVar4 = 0x33;
  FUN_000192aa(param_1,0xe7,0xff,0xff,0xff,0,1);
  iVar5 = 0xe8;
  do {
    iVar6 = 0;
    do {
      iVar3 = iVar6 * 0x33;
      iVar2 = iVar5 + iVar6;
      iVar6 = iVar6 + 1;
      FUN_000192aa(param_1,iVar2,iVar3,iVar3,iVar3,iVar4,1);
    } while (iVar6 != 6);
    iVar5 = iVar5 + 6;
    iVar4 = iVar4 + 0x33;
  } while (iVar5 != 0x100);
  return 0x100;
}
