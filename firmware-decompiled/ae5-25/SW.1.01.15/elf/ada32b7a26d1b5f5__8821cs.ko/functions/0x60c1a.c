// 功能：实现 rtw_btcoex_SuspendNotify：处理相关业务逻辑；调用 hal_btcoex_SuspendNotify，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btcoex_SuspendNotify
// 地址：0x60c1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_SuspendNotify(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) != '\0') {
    hal_btcoex_SuspendNotify();
  }
  return;
}
