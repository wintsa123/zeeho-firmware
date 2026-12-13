// 功能：构造 system_error 对象。
// 名称：system_error
// 地址：0x41cbb0e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::system_error::system_error(std::error_code, char const*) */

system_error * __thiscall
std::system_error::system_error(system_error *this,undefined4 param_2,int *param_3,char *param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  (**(code **)(*param_3 + 0x10))((string *)local_38,param_3,param_2);
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)local_38,0,0,": ",2);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_48 = *puVar3;
    uStack_44 = puVar1[3];
    uStack_40 = puVar1[4];
    uStack_3c = puVar1[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar1[2];
    local_50 = (undefined4 *)*puVar1;
  }
  local_4c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  sVar2 = strlen(param_4);
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)&local_50,0,0,param_4,sVar2);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_60 = *puVar3;
    uStack_5c = puVar1[3];
    uStack_58 = puVar1[4];
    uStack_54 = puVar1[5];
    local_68 = &local_60;
  }
  else {
    local_60 = puVar1[2];
    local_68 = (undefined4 *)*puVar1;
  }
  local_64 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_68);
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  *(undefined ***)this = &PTR__system_error_41d64584;
  *(undefined4 *)(this + 8) = param_2;
  *(int **)(this + 0xc) = param_3;
  return this;
}
