// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000125f0
// 地址：0x125f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000125f0(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_000a8ab8(param_2 * param_3,2);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  *(char *)((int)param_1 + 6) = (char)param_3;
  *(short *)(param_1 + 1) = (short)param_2;
  return 0;
}
