// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42059f34，包含循环遍历，返回处理结果。
// 名称：FUN_4205a3bc
// 地址：0x4205a3bc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205a3bc(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_42059f34(param_1,iVar1,iVar1,iVar1,iVar1,0xff,1);
    iVar1 = iVar2;
  } while (iVar2 != 0x100);
  return 0x100;
}
