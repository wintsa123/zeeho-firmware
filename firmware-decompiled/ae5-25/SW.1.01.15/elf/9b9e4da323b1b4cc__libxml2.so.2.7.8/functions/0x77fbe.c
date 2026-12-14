// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00077fbe
// 地址：0x77fbe
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00077fbe(int *param_1)

{
  int iVar1;

  do {
    if (((param_1 == (int *)0x0) || (*param_1 == 5)) || (iVar1 = param_1[0x16], iVar1 == 0x2d)) {
      return 0;
    }
    if (*param_1 == 1) {
      if (iVar1 == 0x17) {
        return 1;
      }
      if (iVar1 == 0x2e) {
        return 0;
      }
    }
    param_1 = (int *)param_1[7];
  } while( true );
}
