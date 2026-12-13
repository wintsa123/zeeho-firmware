// 功能：功能未能确认；函数体调用了 FUN_000225d0、FUN_00023d54。
// 名称：FUN_0002956a
// 地址：0x2956a
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002956a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_000225d0(*(undefined4 *)(param_1 + 0xc),param_2,param_3,&local_14,0);
  if ((iVar1 == 0) || (local_14 != param_3)) {
    FUN_00023d54("WARNING: Can\'t write to symbolizer at fd %d\n",*(undefined4 *)(param_1 + 0xc));
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
