// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418e70b8、FUN_4191374c、FUN_41913824，读写参数对象字段。
// 名称：FUN_41912fa4
// 地址：0x41912fa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41912fa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r2;

  piVar1 = (int *)FUN_418e70b8(param_2,0);
  iVar2 = *piVar1;
  puVar3 = (undefined4 *)FUN_418e70b8(param_2,1);
  iVar2 = FUN_4191374c(param_1 + iVar2 * 0x20 + 0x14,*puVar3);
  puVar3 = (undefined4 *)FUN_418e70b8(param_2,2);
  FUN_41913824(iVar2 + 0x14,*puVar3,extraout_r2,param_4);
  return;
}
