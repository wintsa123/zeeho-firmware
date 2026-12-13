// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Get_ReadFailInfo
// 地址：0x1daac
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_ReadFailInfo(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x23b4);
  *param_3 = *(undefined4 *)(param_1 + 0x23b8);
  return 0;
}
