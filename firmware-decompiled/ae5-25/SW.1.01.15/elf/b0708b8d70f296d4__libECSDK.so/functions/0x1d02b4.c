// 功能：功能未能确认。
// 名称：sk_set_cmp_func
// 地址：0x1d02b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_set_cmp_func(void *param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = *(void **)((int)param_1 + 0x10);
  *(void **)((int)param_1 + 0x10) = param_2;
  if (pvVar1 != param_2) {
    *(undefined4 *)((int)param_1 + 8) = 0;
  }
  return (int)pvVar1;
}
