// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_001722cc，根据条件分支处理。
// 名称：FUN_001722a0
// 地址：0x1722a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001722a0(string *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *__dest;
  uint __n;
  uint local_14;

  if (param_2 == (undefined1 *)0x0 && param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = param_3 - (int)param_2;
  local_14 = __n;
  if (__n < 0x10) {
    __dest = *(undefined1 **)param_1;
    if (__n == 1) {
      *__dest = *param_2;
      __dest = *(undefined1 **)param_1;
      goto LAB_001722cc;
    }
    if (__n == 0) goto LAB_001722cc;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(param_1,&local_14,0);
    *(undefined1 **)param_1 = __dest;
    *(uint *)(param_1 + 8) = local_14;
  }
  memcpy(__dest,param_2,__n);
  __dest = *(undefined1 **)param_1;
LAB_001722cc:
  *(uint *)(param_1 + 4) = local_14;
  __dest[local_14] = 0;
  return;
}
