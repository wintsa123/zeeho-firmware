// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Get_AVStreamFileHandle
// 地址：0x1dba0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_AVStreamFileHandle(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  *param_2 = *(undefined4 *)(param_1 + 8);
  return 0;
}
