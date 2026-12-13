// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：rt_mutex_next_owner
// 地址：0xc043b598
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_next_owner(int *param_1)

{
  code *pcVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (param_1 != *(int **)(param_1[1] + 0x1c)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc043b5ac);
    (*pcVar1)();
  }
  return *(undefined4 *)(param_1[1] + 0x18);
}
