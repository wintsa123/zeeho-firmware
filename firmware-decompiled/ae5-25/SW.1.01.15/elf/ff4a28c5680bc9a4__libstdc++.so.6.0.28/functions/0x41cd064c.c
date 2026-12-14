// 功能：实现 do_transform：转换、编码或序列化数据；调用 __cxx11::string::_M_construct<char_const*>、operator_new__、_M_transform、operator_delete__、__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：do_transform
// 地址：0x41cd064c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::do_transform(char const*, char const*) const */

char * std::__cxx11::collate<char>::do_transform(char *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  size_t sVar3;
  int in_r2;
  uint uVar4;
  int in_r3;
  char *pcVar5;
  uint uVar6;
  char *__s;
  uint uVar7;
  char *pcVar8;
  char *local_40;
  int iStack_3c;
  char acStack_38 [20];

  *(char **)param_1 = param_1 + 8;
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  local_40 = acStack_38;
  __cxx11::string::_M_construct<char_const*>(&local_40);
  __s = local_40;
  uVar6 = (in_r3 - in_r2) * 2;
  pcVar8 = local_40 + iStack_3c;
  pcVar1 = operator_new__(uVar6);
  while( true ) {
    uVar2 = _M_transform((collate<char> *)param_2,pcVar1,__s,uVar6);
    if (uVar6 <= uVar2) {
      uVar6 = uVar2 + 1;
      operator_delete__(pcVar1);
      pcVar1 = operator_new__(uVar6);
      uVar2 = _M_transform((collate<char> *)param_2,pcVar1,__s,uVar6);
    }
    if (0x3fffffffU - *(int *)(param_1 + 4) < uVar2) break;
    __cxx11::string::_M_append((string *)param_1,pcVar1,uVar2);
    sVar3 = strlen(__s);
    if (pcVar8 == __s + sVar3) {
      operator_delete__(pcVar1);
      if (local_40 != acStack_38) {
        operator_delete(local_40);
      }
      return param_1;
    }
    __s = __s + sVar3 + 1;
    pcVar5 = *(char **)param_1;
    uVar7 = *(uint *)(param_1 + 4);
    uVar2 = uVar7 + 1;
    if (param_1 + 8 == pcVar5) {
      uVar4 = 0xf;
    }
    else {
      uVar4 = *(uint *)(param_1 + 8);
    }
    if (uVar4 < uVar2) {
      __cxx11::string::_M_mutate((string *)param_1,uVar7,0,(char *)0x0,1);
      pcVar5 = *(char **)param_1;
    }
    pcVar5[uVar7] = '\0';
    *(uint *)(param_1 + 4) = uVar2;
    *(undefined1 *)(*(int *)param_1 + uVar2) = 0;
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}
