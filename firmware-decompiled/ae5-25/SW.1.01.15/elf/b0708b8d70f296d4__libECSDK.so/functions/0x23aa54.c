// 功能：构造 system_error 对象。
// 名称：system_error
// 地址：0x23aa54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::system_error::system_error(std::error_code, char const*) */

system_error * __thiscall
std::system_error::system_error(system_error *this,undefined4 param_2,int *param_3,char *param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  (**(code **)(*param_3 + 0x10))((string *)local_40,param_3,param_2);
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)local_40,0,0,": ",2);
  puVar3 = puVar1 + 2;
  local_58 = (undefined4 *)*puVar1;
  if (local_58 == puVar3) {
    local_50 = *puVar3;
    uStack_4c = puVar1[3];
    uStack_48 = puVar1[4];
    uStack_44 = puVar1[5];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar1[2];
  }
  local_54 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  sVar2 = strlen(param_4);
  puVar1 = (undefined4 *)__cxx11::string::_M_replace((string *)&local_58,0,0,param_4,sVar2);
  puVar3 = puVar1 + 2;
  local_70 = (undefined4 *)*puVar1;
  if (local_70 == puVar3) {
    local_68 = *puVar3;
    uStack_64 = puVar1[3];
    uStack_60 = puVar1[4];
    uStack_5c = puVar1[5];
    local_70 = &local_68;
  }
  else {
    local_68 = puVar1[2];
  }
  local_6c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_70);
  if (local_70 != &local_68) {
    operator_delete(local_70);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  *(undefined ***)this = &PTR__system_error_00327670;
  *(undefined4 *)(this + 8) = param_2;
  *(int **)(this + 0xc) = param_3;
  return this;
}
