// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e2b6、FUN_00021b1a、FUN_00021dd8，使用字符串 "#comment"，并访问全局量 PTR_FUN_00022000_1_0003c894，读写参数对象字段。
// 名称：FUN_0001e37a
// 地址：0x1e37a
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e37a(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  FUN_0001e2b6();
  *param_1 = &PTR_FUN_00022000_1_0003c894;
  FUN_00021b1a(&local_18,"#comment");
  FUN_00021dd8(param_1 + 7,local_18,uStack_14);
  return param_1;
}
