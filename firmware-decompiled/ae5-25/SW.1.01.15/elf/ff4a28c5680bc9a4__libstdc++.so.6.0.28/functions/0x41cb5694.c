// 功能：实现 _S_fetch：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_S_fetch
// 地址：0x41cb5694
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::rope<wchar_t, std::allocator<wchar_t> >::_S_fetch(__gnu_cxx::_Rope_RopeRep<wchar_t,
   std::allocator<wchar_t> >*, unsigned int) */

undefined4
__gnu_cxx::rope<wchar_t,std::allocator<wchar_t>>::_S_fetch(_Rope_RopeRep *param_1,uint param_2)

{
  _Rope_RopeRep _Var1;
  uint uVar2;
  undefined4 local_c;

  if (*(int *)(param_1 + 0x24) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4);
  }
  do {
    _Var1 = param_1[0x20];
    while (_Var1 != (_Rope_RopeRep)0x1) {
      if ((byte)_Var1 < 2) {
        return *(undefined4 *)(*(int *)(param_1 + 0x40) + param_2 * 4);
      }
      if ((byte)((char)_Var1 - 2U) < 2) {
        (**(code **)(**(int **)(param_1 + 0x40) + 8))(*(int **)(param_1 + 0x40),param_2,1,&local_c);
        return local_c;
      }
    }
    uVar2 = *(uint *)*(_Rope_RopeRep **)(param_1 + 0x40);
    if (param_2 < uVar2) {
      param_1 = *(_Rope_RopeRep **)(param_1 + 0x40);
    }
    else {
      param_2 = param_2 - uVar2;
      param_1 = *(_Rope_RopeRep **)(param_1 + 0x44);
    }
  } while( true );
}
