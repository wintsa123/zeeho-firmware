// 功能：实现 GetValue[abi:cxx11]：查询、读取或获取所需数据；调用 PList::String::GetValue_abi_cxx11_、plist_get_string_val、std::__cxx11::string::_M_replace、strlen、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GetValue[abi:cxx11]
// 地址：0x180fc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::GetValue[abi:cxx11]() const */

void PList::String::GetValue_abi_cxx11_(void)

{
  char *pcVar1;
  int *in_r0;
  int in_r1;
  char *local_1c [2];

  local_1c[0] = (char *)0x0;
  plist_get_string_val(*(undefined4 *)(in_r1 + 4),local_1c);
  pcVar1 = local_1c[0];
  in_r0[1] = 0;
  *(undefined1 *)(in_r0 + 2) = 0;
  *in_r0 = (int)(in_r0 + 2);
  if (local_1c[0] == (char *)0x0) {
    std::__cxx11::string::_M_replace((uint)in_r0,0,(char *)0x0,0x183cc);
    return;
  }
  strlen(local_1c[0]);
  std::__cxx11::string::_M_replace((uint)in_r0,0,(char *)0x0,(uint)pcVar1);
  free(local_1c[0]);
  return;
}
