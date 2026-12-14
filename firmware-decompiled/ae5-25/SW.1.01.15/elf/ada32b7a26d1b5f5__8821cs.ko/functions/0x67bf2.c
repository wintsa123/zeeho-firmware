// 功能：实现 _rtw_zvmalloc：处理相关业务逻辑；调用 vmalloc、__memzero，根据条件分支处理，返回处理结果。
// 名称：_rtw_zvmalloc
// 地址：0x67bf2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int _rtw_zvmalloc(int param_1)

{
  int iVar1;

  iVar1 = vmalloc();
  if (param_1 != 0 && iVar1 != 0) {
    __memzero(iVar1,param_1);
  }
  return iVar1;
}
