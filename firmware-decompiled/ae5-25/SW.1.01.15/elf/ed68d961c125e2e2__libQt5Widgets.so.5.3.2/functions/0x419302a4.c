// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_41934fb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419302a4
// 地址：0x419302a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419302a4(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_3);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 0x2c);
    if (*param_3 < *(int *)(iVar1 + 4)) {
      FUN_41934fb8(param_1,iVar1 + *param_3 * 0x14 + *(int *)(iVar1 + 0xc));
      return param_1;
    }
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffff;
  return param_1;
}
