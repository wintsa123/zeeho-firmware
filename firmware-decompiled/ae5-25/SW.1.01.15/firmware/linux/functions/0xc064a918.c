// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_register_sockopt
// 地址：0xc064a918
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_register_sockopt(undefined4 *param_1)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c082fb08);
  if ((undefined4 **)DAT_c082fb14 != &DAT_c082fb14) {
    puVar1 = DAT_c082fb14;
    do {
      if ((*(char *)(puVar1 + 2) == *(char *)(param_1 + 2)) &&
         (((int)param_1[3] < (int)puVar1[4] && (int)puVar1[3] < (int)param_1[4] ||
          ((int)puVar1[6] < (int)param_1[7] && (int)param_1[6] < (int)puVar1[7])))) {
        mutex_unlock(&DAT_c082fb08);
        return 0xfffffff0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c082fb14);
  }
  DAT_c082fb14[1] = param_1;
  *param_1 = DAT_c082fb14;
  param_1[1] = &DAT_c082fb14;
  DAT_c082fb14 = param_1;
  mutex_unlock(&DAT_c082fb08);
  return 0;
}
