// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert_int<unsigned_long>，读写参数对象字段。
// 名称：do_put
// 地址：0x41d10b5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   void const*) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 uStack_1c;

  uVar1 = *(uint *)(param_5 + 0xc);
  *(uint *)(param_5 + 0xc) = uVar1 & 0xffffbfb5 | 0x208;
  _M_insert_int<unsigned_long>(&local_20,param_2,param_3,param_4,param_5,param_6,param_7);
  *(uint *)(param_5 + 0xc) = uVar1;
  local_24 = CONCAT31((int3)((uint)param_4 >> 8),uStack_1c);
  *param_1 = local_20;
  param_1[1] = local_24;
  return param_1;
}
