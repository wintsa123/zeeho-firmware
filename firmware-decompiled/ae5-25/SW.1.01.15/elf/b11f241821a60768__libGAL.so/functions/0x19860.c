// 功能：功能未能确认。
// 名称：gcoDUMP_IsEnabled
// 地址：0x19860
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoDUMP_IsEnabled(int param_1,uint *param_2)

{
  if (param_2 == (uint *)0x0) {
    DAT_000554fc = DAT_000554fc + 2;
    return 0xffffffff;
  }
  *param_2 = (uint)(*(int *)(param_1 + 4) != 0);
  DAT_000554fc = DAT_000554fc + 2;
  return 0;
}
