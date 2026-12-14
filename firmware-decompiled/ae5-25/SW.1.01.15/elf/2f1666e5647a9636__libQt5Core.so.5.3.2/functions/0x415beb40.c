// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415beb14，操作全局量 PTR_LAB_415beba2_1_4178590c，读写参数对象字段，返回处理结果。
// 名称：FUN_415beb40
// 地址：0x415beb40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415beb40(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_415beba2_1_4178590c;
  FUN_415beb14();
  return param_1;
}
