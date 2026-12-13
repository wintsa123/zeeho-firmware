// 功能：功能未能确认。
// 名称：crypto_tfm_in_queue
// 地址：0xc0505840
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_tfm_in_queue(int *param_1,int param_2)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar1) {
      return 0;
    }
    if (piVar1[4] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return 1;
}
