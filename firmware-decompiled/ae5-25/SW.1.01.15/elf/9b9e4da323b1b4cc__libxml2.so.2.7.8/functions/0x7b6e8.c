// 功能：功能未能确认；函数体调用了 FUN_00076718、FUN_000787fc。
// 名称：FUN_0007b6e8
// 地址：0x7b6e8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007b6e8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00076718(param_2,&DAT_000c01d0);
  if (iVar1 == 0) {
    return;
  }
  FUN_000787fc(param_1,iVar1);
  return;
}
