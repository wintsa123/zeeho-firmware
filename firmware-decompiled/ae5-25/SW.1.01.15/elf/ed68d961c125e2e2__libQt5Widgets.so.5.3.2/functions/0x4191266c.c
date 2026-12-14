// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419118b4、FUN_41912640，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4191266c
// 地址：0x4191266c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191266c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_419118b4();
  if (iVar1 == 4) {
    return 0;
  }
  uVar2 = FUN_41912640(param_1 + iVar1 * 0x20 + 0x14,param_2,param_3);
  return uVar2;
}
