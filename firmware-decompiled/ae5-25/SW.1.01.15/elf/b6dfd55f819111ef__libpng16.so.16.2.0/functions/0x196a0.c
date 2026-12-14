// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000192aa，包含循环遍历，返回处理结果。
// 名称：FUN_000196a0
// 地址：0x196a0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000196a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = 0;
  do {
    iVar6 = iVar3 * 0x24;
    iVar5 = 0;
    do {
      iVar4 = 0;
      do {
        iVar2 = iVar4 * 0x33;
        iVar1 = iVar6 + iVar4;
        iVar4 = iVar4 + 1;
        FUN_000192aa(param_1,iVar1,iVar3 * 0x33,iVar5,iVar2,0xff,1);
      } while (iVar4 != 6);
      iVar5 = iVar5 + 0x33;
      iVar6 = iVar6 + 6;
    } while (iVar5 != 0x132);
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return 0xd8;
}
