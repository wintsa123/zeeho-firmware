// 功能：实现 ParseArgument：解析输入并执行相应处理流程；调用 google::protobuf::compiler::CommandLineInterface::ParseArgument、strlen、std::__cxx11::string::_M_replace、strchr、std::__cxx11::string::_M_construct<char_const*>，操作全局量 LAB_0003740a、LAB_000374bc，根据条件分支处理，读写参数对象字段。
// 名称：ParseArgument
// 地址：0x3737c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::ParseArgument(char const*,
   std::__cxx11::string*, std::__cxx11::string*) */

bool __thiscall
google::protobuf::compiler::CommandLineInterface::ParseArgument
          (CommandLineInterface *this,char *param_1,string *param_2,string *param_3)

{
  string *psVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  string *local_30;
  size_t local_2c;
  undefined4 local_28 [4];

  if (*param_1 != '-') {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    strlen(param_1);
    std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),(uint)param_1);
    return false;
  }
  if (param_1[1] == '-') {
    pcVar4 = strchr(param_1,0x3d);
    if (pcVar4 == (char *)0x0) {
      strlen(param_1);
      std::__cxx11::string::_M_replace((uint)param_2,0,*(char **)(param_2 + 4),(uint)param_1);
      goto LAB_0003740a;
    }
    local_30 = (string *)local_28;
    std::__cxx11::string::_M_construct<char_const*>(&local_30,param_1,pcVar4,0);
    psVar1 = *(string **)param_2;
    if (local_30 == (string *)local_28) {
      if (local_2c != 0) {
        if (local_2c == 1) {
          *psVar1 = local_28[0]._0_1_;
          psVar1 = *(string **)param_2;
        }
        else {
          memcpy(psVar1,(string *)local_28,local_2c);
          psVar1 = *(string **)param_2;
        }
      }
      *(size_t *)(param_2 + 4) = local_2c;
      psVar1[local_2c] = (string)0x0;
    }
    else {
      *(string **)param_2 = local_30;
      *(size_t *)(param_2 + 4) = local_2c;
      if (psVar1 == param_2 + 8) {
        *(undefined4 *)(param_2 + 8) = local_28[0];
      }
      else {
        uVar3 = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(param_2 + 8) = local_28[0];
        if (psVar1 != (string *)0x0) {
          local_30 = psVar1;
          local_28[0] = uVar3;
          goto LAB_000374bc;
        }
      }
      local_30 = (string *)local_28;
    }
LAB_000374bc:
    local_2c = 0;
    *local_30 = (string)0x0;
    if (local_30 != (string *)local_28) {
      operator_delete(local_30);
    }
    param_1 = pcVar4 + 1;
    strlen(param_1);
LAB_000374d6:
    std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),(uint)param_1);
    return false;
  }
  if (param_1[1] == '\0') {
    *(undefined4 *)(param_2 + 4) = 0;
    **(undefined1 **)param_2 = 0;
    strlen(param_1);
    goto LAB_000374d6;
  }
  pcVar4 = param_1 + 2;
  local_30 = (string *)local_28;
  std::__cxx11::string::_M_construct<char_const*>(&local_30,param_1,pcVar4,0);
  psVar1 = *(string **)param_2;
  if (local_30 == (string *)local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *psVar1 = local_28[0]._0_1_;
        psVar1 = *(string **)param_2;
      }
      else {
        memcpy(psVar1,(string *)local_28,local_2c);
        psVar1 = *(string **)param_2;
      }
    }
    *(size_t *)(param_2 + 4) = local_2c;
    psVar1[local_2c] = (string)0x0;
  }
  else {
    *(string **)param_2 = local_30;
    *(size_t *)(param_2 + 4) = local_2c;
    if (psVar1 == param_2 + 8) {
      *(undefined4 *)(param_2 + 8) = local_28[0];
    }
    else {
      uVar3 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 8) = local_28[0];
      if (psVar1 != (string *)0x0) {
        local_30 = psVar1;
        local_28[0] = uVar3;
        goto LAB_000373e0;
      }
    }
    local_30 = (string *)local_28;
  }
LAB_000373e0:
  local_2c = 0;
  *local_30 = (string)0x0;
  if (local_30 != (string *)local_28) {
    operator_delete(local_30);
  }
  strlen(pcVar4);
  std::__cxx11::string::_M_replace((uint)param_3,0,*(char **)(param_3 + 4),(uint)pcVar4);
  if (*(int *)(param_3 + 4) != 0) {
    return false;
  }
LAB_0003740a:
  iVar2 = std::__cxx11::string::compare((char *)param_2);
  if ((((iVar2 == 0) || (iVar2 = std::__cxx11::string::compare((char *)param_2), iVar2 == 0)) ||
      (iVar2 = std::__cxx11::string::compare((char *)param_2), iVar2 == 0)) ||
     (((iVar2 = std::__cxx11::string::compare((char *)param_2), iVar2 == 0 ||
       (iVar2 = std::__cxx11::string::compare((char *)param_2), iVar2 == 0)) ||
      (iVar2 = std::__cxx11::string::compare((char *)param_2), iVar2 == 0)))) {
    return false;
  }
  iVar2 = std::__cxx11::string::compare((char *)param_2);
  return iVar2 != 0;
}
