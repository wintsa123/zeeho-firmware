// 功能：功能未能确认；可见返回表达式 iVar1 >> 0x1f。
// 名称：FUN_0004f0e0
// 地址：0x4f0e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004f0e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (((param_2 == param_1) && (param_2 != 0)) && (*(int *)(param_2 + 0xb4c) != 0)) {
    iVar1 = FUN_000256e6(0,0,&LAB_0004f0c0_1,param_2,0,param_2,param_3);
    return iVar1 >> 0x1f;
  }
  iVar1 = FUN_0004f0ac();
  return iVar1;
}
