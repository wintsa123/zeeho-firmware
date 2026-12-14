// 功能：实现 __snprintf_lite：处理相关业务逻辑；调用 __gnu_cxx::__snprintf_lite、__throw_insufficient_space、__concat_size_t、std::ios_base::~ios_base，操作全局量 LAB_0029adc6、LAB_0029ad50，根据条件分支处理，包含循环遍历。
// 名称：__snprintf_lite
// 地址：0x29ad40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__snprintf_lite(char*, unsigned int, char const*, std::__va_list) */

__gnu_cxx *
__gnu_cxx::__snprintf_lite(__gnu_cxx *param_1,int param_2,__gnu_cxx *param_3,uint *param_4)

{
  __gnu_cxx _Var1;
  int iVar2;
  __gnu_cxx *p_Var3;
  __gnu_cxx _Var4;
  uint *puVar5;
  __gnu_cxx *p_Var6;
  __gnu_cxx *p_Var7;
  __gnu_cxx *p_Var8;

  p_Var8 = param_1 + param_2 + -1;
  p_Var6 = param_1;
  do {
    while( true ) {
      _Var4 = *param_3;
      puVar5 = param_4;
      while( true ) {
        if (_Var4 == (__gnu_cxx)0x0) {
          *p_Var6 = (__gnu_cxx)0x0;
          return p_Var6 + -(int)param_1;
        }
        if (p_Var8 <= p_Var6) goto LAB_0029adc6;
        if (_Var4 != (__gnu_cxx)0x25) goto LAB_0029ad50;
        _Var1 = param_3[1];
        if (_Var1 != (__gnu_cxx)0x73) break;
        p_Var3 = (__gnu_cxx *)*puVar5;
        puVar5 = puVar5 + 1;
        _Var4 = *p_Var3;
        p_Var7 = p_Var6;
        if (_Var4 != (__gnu_cxx)0x0) {
          while( true ) {
            p_Var6 = p_Var7 + 1;
            *p_Var7 = _Var4;
            p_Var3 = p_Var3 + 1;
            _Var4 = *p_Var3;
            if (_Var4 == (__gnu_cxx)0x0) break;
            p_Var7 = p_Var6;
            if (p_Var8 == p_Var6) {
              __throw_insufficient_space((char *)param_1,(char *)p_Var8);
              goto LAB_0029adc6;
            }
          }
        }
        param_3 = param_3 + 2;
        _Var4 = *param_3;
      }
      if (_Var1 != (__gnu_cxx)0x7a) break;
      if (param_3[2] != (__gnu_cxx)0x75) goto LAB_0029ad50;
      param_4 = puVar5 + 1;
      iVar2 = __concat_size_t(p_Var6,(char *)(p_Var8 + -(int)p_Var6),*puVar5,(uint)puVar5);
      if (iVar2 < 1) {
LAB_0029adc6:
        p_Var6 = (__gnu_cxx *)__throw_insufficient_space((char *)param_1,(char *)p_Var6);
        *(undefined **)(p_Var6 + 8) = &DAT_00328d6c;
        *(undefined4 *)(p_Var6 + 4) = 0;
        *(undefined **)p_Var6 = &DAT_00328d94;
        *(undefined ***)(p_Var6 + 0xc) = &PTR__ios_00326190;
        std::ios_base::~ios_base((ios_base *)(p_Var6 + 0xc));
        return p_Var6;
      }
      p_Var6 = p_Var6 + iVar2;
      param_3 = param_3 + 3;
    }
    if (_Var1 == (__gnu_cxx)0x25) {
      param_3 = param_3 + 1;
    }
LAB_0029ad50:
    *p_Var6 = _Var4;
    param_3 = param_3 + 1;
    p_Var6 = p_Var6 + 1;
    param_4 = puVar5;
  } while( true );
}
