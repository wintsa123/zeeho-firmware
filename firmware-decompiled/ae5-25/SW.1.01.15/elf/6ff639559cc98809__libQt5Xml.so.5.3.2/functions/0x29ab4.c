// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021daa、FUN_0002343c，根据条件分支处理，返回处理结果。
// 名称：FUN_00029ab4
// 地址：0x29ab4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029ab4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00021daa(*param_1);
  if (iVar1 == 0) {
    FUN_0002343c(*param_1);
  }
  return param_1;
}
