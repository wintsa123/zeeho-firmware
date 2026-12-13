// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// 名称：get[abi:cxx11]
// 地址：0x75a24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::get[abi:cxx11](Json::CommentPlacement) const */

uint * Json::Value::Comments::get_abi_cxx11_(uint *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint __n;
  uint *__dest;
  undefined1 *__src;
  uint local_1c [2];

  iVar1 = *param_2;
  __dest = param_1 + 2;
  if (iVar1 == 0) {
    *param_1 = (uint)__dest;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    return param_1;
  }
  *param_1 = (uint)__dest;
  __src = *(undefined1 **)(iVar1 + param_3 * 0x18);
  __n = *(uint *)(iVar1 + param_3 * 0x18 + 4);
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = *__src;
      goto LAB_00075a5c;
    }
    if (__n == 0) goto LAB_00075a5c;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
    *param_1 = (uint)__dest;
    param_1[2] = local_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*param_1;
LAB_00075a5c:
  param_1[1] = local_1c[0];
  *(undefined1 *)((int)__dest + local_1c[0]) = 0;
  return param_1;
}
