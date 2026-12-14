// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000192aa，包含循环遍历，返回处理结果。
// 名称：FUN_00019674
// 地址：0x19674
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019674(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_000192aa(param_1,iVar1,iVar1,iVar1,iVar1,0xff,1);
    iVar1 = iVar2;
  } while (iVar2 != 0x100);
  return 0x100;
}
