// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075882、FUN_00075458、FUN_00075762、free，包含循环遍历。
// 名称：FUN_00044d88
// 地址：0x44d88
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00044d88(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    FUN_00075882(param_1[3],1);
    FUN_00075458(param_1[5],1);
    FUN_00075762(param_1[2]);
    pvVar1 = (void *)*param_1;
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
