// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xbf800000，返回处理结果。
// 名称：FUN_415a395c
// 地址：0x415a395c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a395c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    *param_1 = 0xbf800000;
    param_1[1] = 0xbf800000;
  }
  else {
    uVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar1;
  }
  return param_1;
}
