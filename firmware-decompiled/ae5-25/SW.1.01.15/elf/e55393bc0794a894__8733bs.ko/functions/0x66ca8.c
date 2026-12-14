// 功能：实现 os_memdup：处理相关业务逻辑；调用 _rtw_malloc、_rtw_memcpy，根据条件分支处理，返回处理结果。
// 名称：os_memdup
// 地址：0x66ca8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int os_memdup(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = _rtw_malloc(param_2);
  if (iVar1 != 0 && param_1 != 0) {
    _rtw_memcpy(iVar1,param_1,param_2);
  }
  return iVar1;
}
