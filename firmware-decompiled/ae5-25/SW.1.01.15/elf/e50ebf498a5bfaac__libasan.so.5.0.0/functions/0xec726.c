// 功能：功能未能确认；函数体调用了 FUN_000e578c、FUN_000e6f10。
// 名称：FUN_000ec726
// 地址：0xec726
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ec726(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_000e578c(*(undefined4 *)(param_1 + 0xc),param_2,param_3,&local_14,0);
  if ((iVar1 == 0) || (local_14 != param_3)) {
    FUN_000e6f10("WARNING: Can\'t write to symbolizer at fd %d\n",*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
