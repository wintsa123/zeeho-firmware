// 功能：实现 xsgetn：处理相关业务逻辑；调用 getwc，操作全局量 LAB_41ce3640，根据条件分支处理，包含循环遍历。
// 名称：xsgetn
// 地址：0x41ce3618
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::xsgetn(wchar_t*, int) */

int __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::xsgetn
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;

  pwVar3 = param_1 + -1;
  iVar2 = 0;
  if (param_2 == 0) {
LAB_41ce3640:
    *(undefined4 *)(this + 0x24) = 0xffffffff;
    return 0;
  }
  do {
    wVar1 = getwc(*(__FILE **)(this + 0x20));
    if (wVar1 == L'\xffffffff') {
      if (iVar2 == 0) goto LAB_41ce3640;
      break;
    }
    iVar2 = iVar2 + 1;
    pwVar3 = pwVar3 + 1;
    *pwVar3 = wVar1;
  } while (param_2 != iVar2);
  *(wchar_t *)(this + 0x24) = param_1[iVar2 + 0x3fffffff];
  return iVar2;
}
