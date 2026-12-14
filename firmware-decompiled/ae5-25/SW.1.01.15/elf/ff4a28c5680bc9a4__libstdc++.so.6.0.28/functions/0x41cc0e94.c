// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__facet_shims::__money_get<char>、std::__throw_logic_error、std::__cxx11::string::_M_construct<char_const*>、memcpy、operator_delete，使用字符串 "uninitialized __any_string"，并访问全局量 LAB_41cc0ef4，根据条件分支处理。
// 名称：FUN_41cc0e94
// 地址：0x41cc0e94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41cc0e94(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int *param_9
            ,undefined4 *param_10)

{
  undefined4 *__dest;
  undefined4 uVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 *local_54;
  size_t local_50;
  undefined4 local_4c [4];
  int local_3c;
  int local_38;
  code *local_24;

  local_24 = (code *)0x0;
  local_58 = 0;
  local_60 = param_3;
  local_5c = param_4;
  std::__facet_shims::__money_get<char>
            (&local_68,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
             param_8,&local_58,0,&local_3c);
  local_60 = local_68;
  local_5c = uStack_64;
  if (local_58 != 0) {
    *param_9 = local_58;
    goto LAB_41cc0ef4;
  }
  if (local_24 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  local_54 = local_4c;
  std::__cxx11::string::_M_construct<char_const*>(&local_54,local_3c,local_38 + local_3c,0);
  __dest = (undefined4 *)*param_10;
  if (local_54 == local_4c) {
    if (local_50 != 0) {
      if (local_50 == 1) {
        *(undefined1 *)__dest = (undefined1)local_4c[0];
        __dest = (undefined4 *)*param_10;
      }
      else {
        memcpy(__dest,local_4c,local_50);
        __dest = (undefined4 *)*param_10;
      }
    }
    param_10[1] = local_50;
    *(undefined1 *)((int)__dest + local_50) = 0;
  }
  else {
    *param_10 = local_54;
    param_10[1] = local_50;
    if (__dest == param_10 + 2) {
      param_10[2] = local_4c[0];
    }
    else {
      uVar1 = param_10[2];
      param_10[2] = local_4c[0];
      if (__dest != (undefined4 *)0x0) {
        local_54 = __dest;
        local_4c[0] = uVar1;
        goto LAB_41cc0f4c;
      }
    }
    local_54 = local_4c;
  }
LAB_41cc0f4c:
  local_50 = 0;
  *(undefined1 *)local_54 = 0;
  if (local_54 != local_4c) {
    operator_delete(local_54);
  }
LAB_41cc0ef4:
  *param_1 = local_60;
  param_1[1] = local_5c;
  if (local_24 != (code *)0x0) {
    (*local_24)(&local_3c);
  }
  return param_1;
}
