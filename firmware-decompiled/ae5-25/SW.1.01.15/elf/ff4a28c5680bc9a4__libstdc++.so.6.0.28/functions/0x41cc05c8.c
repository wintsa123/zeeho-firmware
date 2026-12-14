// 功能：实现 failure：处理相关业务逻辑；调用 __cxx11::string::_M_replace、strlen、runtime_error::runtime_error、operator_delete，使用字符串 "iostream error"，并访问全局量 LAB_41cc01ec_1，根据条件分支处理。
// 名称：failure
// 地址：0x41cc05c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::failure(char const*, std::error_code const&) */

failure_abi_cxx11_ * __thiscall
std::ios_base::failure[abi:cxx11]::failure
          (failure_abi_cxx11_ *this,char *param_1,error_code *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar3 = *(int **)(param_2 + 4);
  iVar4 = *(int *)param_2;
  if (*(code **)(*piVar3 + 0x10) == (code *)&LAB_41cc01ec_1) {
    local_70 = local_68;
    local_6c = 0;
    local_68[0] = 0;
    if (iVar4 == 1) {
      __cxx11::string::_M_replace((string *)&local_70,0,0,"iostream error",0xe);
    }
    else {
      __cxx11::string::_M_replace((string *)&local_70,0,0,"Unknown error",0xd);
    }
  }
  else {
    (**(code **)(*piVar3 + 0x10))(&local_70,piVar3,iVar4);
  }
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)&local_70,0,0,": ",2);
  puVar5 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar5) {
    local_50 = *puVar5;
    uStack_4c = puVar1[3];
    uStack_48 = puVar1[4];
    uStack_44 = puVar1[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar1[2];
    local_58 = (undefined4 *)*puVar1;
  }
  local_54 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  puVar1[1] = 0;
  sVar2 = strlen(param_1);
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)&local_58,0,0,param_1,sVar2);
  puVar5 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar5) {
    local_38 = *puVar5;
    uStack_34 = puVar1[3];
    uStack_30 = puVar1[4];
    uStack_2c = puVar1[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar1[2];
    local_40 = (undefined4 *)*puVar1;
  }
  local_3c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar5;
  puVar1[1] = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  *(int *)(this + 8) = iVar4;
  *(int **)(this + 0xc) = piVar3;
  *(undefined ***)this = &PTR__failure_41d64984;
  return this;
}
