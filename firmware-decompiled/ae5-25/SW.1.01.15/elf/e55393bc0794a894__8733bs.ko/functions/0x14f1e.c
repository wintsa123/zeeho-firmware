// 功能：实现 rtw_secmicappend：处理相关业务逻辑；调用 rtw_secmicappendbyte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_secmicappend
// 地址：0x14f1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_secmicappend(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  if (param_3 == 0) {
    return;
  }
  puVar2 = param_2;
  do {
    puVar1 = puVar2 + 1;
    rtw_secmicappendbyte(param_1,*puVar2);
    puVar2 = puVar1;
  } while (param_2 + param_3 != puVar1);
  return;
}
