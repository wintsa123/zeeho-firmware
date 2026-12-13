// 功能：功能未能确认；函数体调用了 FUN_0001e2f8、FUN_00021b1a。
// 名称：FUN_0001e3b4
// 地址：0x1e3b4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e3b4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  FUN_0001e2f8();
  *param_1 = &PTR_FUN_00022060_1_0003c8d0;
  FUN_00021b1a(&local_18,"#cdata-section");
  FUN_00021dd8(param_1 + 7,local_18,uStack_14);
  return param_1;
}
