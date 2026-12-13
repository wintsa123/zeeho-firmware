// 功能：功能未能确认。
// 名称：FUN_00063140
// 地址：0x63140
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00063140(int param_1,uint param_2,int param_3)

{
  int iVar1;

  iVar1 = 1 << (param_2 & 0xff);
  if ((((int)param_2 < 0) || (*(int *)(param_1 + 4) < (int)param_2)) ||
     (iVar1 <= param_3 || param_3 < 0)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + (iVar1 + param_3) * 4);
}
