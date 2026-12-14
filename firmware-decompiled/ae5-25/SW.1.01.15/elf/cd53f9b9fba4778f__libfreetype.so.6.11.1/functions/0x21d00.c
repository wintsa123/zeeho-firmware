// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021c6c、FT_DivFix，读写参数对象字段。
// 名称：FUN_00021d00
// 地址：0x21d00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021d00(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_00021c6c();
  iVar2 = *(int *)(param_1 + 0x180);
  uVar1 = FT_DivFix(param_3,uVar1);
  *(undefined4 *)(iVar2 + param_2 * 4) = uVar1;
  return;
}
