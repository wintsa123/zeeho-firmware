// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_4194c498，根据条件分支处理，返回处理结果。
// 名称：FUN_4194c51a
// 地址：0x4194c51a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194c51a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 == 0) {
    uVar2 = 8;
  }
  else {
    iVar1 = FUN_4194c498(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0x3f;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x14);
    }
  }
  return uVar2;
}
