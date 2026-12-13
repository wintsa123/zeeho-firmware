// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Get_FileSize
// 地址：0x1db84
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_FileSize(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffffa;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x22dc);
  *param_2 = *(undefined4 *)(param_1 + 0x22d8);
  param_2[1] = uVar1;
  return 0;
}
