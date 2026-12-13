// 功能：功能未能确认；可见对 std::__cxx11::string::compare、strlen 的调用。
// 名称：FUN_00068cb0
// 地址：0x68cb0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

char * FUN_00068cb0(char *param_1,int *param_2)

{
  size_t sVar1;
  string *psVar2;
  int iVar3;
  char *__s;
  uint uVar4;
  undefined1 *local_48;
  int local_44;
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  string *local_2c;
  undefined1 auStack_28 [16];

  local_30 = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(&local_30,".protodevel","",0);
  if (((string *)param_2[1] < local_2c) ||
     (iVar3 = std::__cxx11::string::compare((uint)param_2,param_2[1] - (int)local_2c,local_2c),
     iVar3 != 0)) {
    __s = ".proto";
  }
  else {
    __s = ".protodevel";
  }
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  local_30 = auStack_28;
  sVar1 = strlen(__s);
  std::__cxx11::string::_M_construct<char_const*>(&local_30,__s,__s + sVar1,0);
  psVar2 = (string *)param_2[1];
  if (local_2c <= psVar2) {
    iVar3 = std::__cxx11::string::compare((uint)param_2,(int)psVar2 - (int)local_2c,local_2c);
    if (iVar3 == 0) {
      uVar4 = param_2[1];
      local_48 = auStack_40;
      if (uVar4 - (int)local_2c < uVar4) {
        uVar4 = uVar4 - (int)local_2c;
      }
      std::__cxx11::string::_M_construct<char_const*>(&local_48,*param_2,*param_2 + uVar4,0);
      goto LAB_00068d1e;
    }
    psVar2 = (string *)param_2[1];
  }
  local_48 = auStack_40;
  std::__cxx11::string::_M_construct<char*>(&local_48,*param_2,psVar2 + *param_2,0);
LAB_00068d1e:
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  google::protobuf::StripString((string *)&local_48,"-",'_');
  google::protobuf::StripString((string *)&local_48,"/",'.');
  *(char **)param_1 = param_1 + 8;
  std::__cxx11::string::_M_construct<char*>(param_1,local_48,local_48 + local_44,0);
  if (3 < 0x3fffffffU - *(int *)(param_1 + 4)) {
    std::__cxx11::string::_M_append(param_1,0x89868);
    if (local_48 != auStack_40) {
      operator_delete(local_48);
    }
    return param_1;
  }
  std::__throw_length_error("basic_string::append");
  if (param_1 + 8 != *(char **)param_1) {
    operator_delete(*(char **)param_1);
  }
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
