// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：dlMap_Size_Valid
// 地址：0xc041584c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dlMap_Size_Valid(int param_1,uint param_2)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c08056f8);
  puVar1 = DAT_c0805704;
  if ((undefined4 **)DAT_c0805704 != &DAT_c0805704) {
    do {
      if (puVar1[2] == param_1) {
        if (param_2 <= (uint)puVar1[4]) {
          mutex_unlock(&DAT_c08056f8);
          return 1;
        }
        break;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0805704);
  }
  mutex_unlock(&DAT_c08056f8);
  return 0;
}
