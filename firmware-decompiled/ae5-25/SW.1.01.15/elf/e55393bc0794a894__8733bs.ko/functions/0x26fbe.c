// 功能：功能未能确认；可见对 _rtw_memcmp 的调用。
// 名称：_rtw_find_network
// 地址：0x26fbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _rtw_find_network(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0;
  local_1a = 0;
  iVar1 = _rtw_memcmp(&local_1e,param_2,6);
  if (iVar1 == 0) {
    for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
      iVar1 = _rtw_memcmp(param_2,(int)piVar2 + 0x6d,6);
      if (iVar1 == 1) {
        if (param_1 == piVar2) {
          return 0;
        }
        return (int)piVar2;
      }
    }
  }
  return 0;
}
