// 功能：实现 _S_construct：处理相关业务逻辑；调用 std::wstring::_S_construct、_Rep::_S_create、wmemset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_S_construct
// 地址：0x41cce49c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_S_construct(unsigned int, wchar_t, std::allocator<wchar_t> const&) */

wchar_t * std::wstring::_S_construct(uint param_1,wchar_t param_2,allocator *param_3)

{
  uint *puVar1;
  wchar_t *__s;

  if (param_1 == 0) {
    __s = (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc);
  }
  else {
    puVar1 = (uint *)_Rep::_S_create(param_1,0,param_3);
    __s = (wchar_t *)(puVar1 + 3);
    if (param_1 == 1) {
      puVar1[3] = param_2;
    }
    else {
      wmemset(__s,param_2,param_1);
    }
    if (puVar1 != (uint *)_Rep::_S_empty_rep_storage) {
      *puVar1 = param_1;
      puVar1[2] = 0;
      puVar1[param_1 + 3] = 0;
    }
  }
  return __s;
}
