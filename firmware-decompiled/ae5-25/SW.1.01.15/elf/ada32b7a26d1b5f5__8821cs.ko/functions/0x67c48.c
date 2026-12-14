// 功能：实现 _rtw_zmalloc：处理相关业务逻辑；调用 _rtw_malloc、__memzero，根据条件分支处理，返回处理结果。
// 名称：_rtw_zmalloc
// 地址：0x67c48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _rtw_zmalloc(int param_1)

{
  int iVar1;

  iVar1 = _rtw_malloc();
  if (param_1 != 0 && iVar1 != 0) {
    __memzero(iVar1,param_1);
  }
  return iVar1;
}
