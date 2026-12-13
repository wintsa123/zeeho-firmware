// 功能：功能未能确认；检查条件 param_3 < 2。
// 名称：OI_SBC_Dequant
// 地址：0x7dff0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int OI_SBC_Dequant(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_3 < 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 2 * *(int *)(dequant_long_scaled + param_3 * 4) +
            *(int *)(dequant_long_scaled + param_3 * 4) + -0x5cbda342 >> (0xfU - param_2 & 0xff);
  }
  return iVar1;
}
