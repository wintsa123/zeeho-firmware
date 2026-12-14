// 功能：实现 push：设置、写入或发送数据；调用 CarbitECSDK::DeviceManager::push、std::__cxx11::string::reserve、std::__throw_length_error、std::__cxx11::string::_M_append、operator_delete，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：push
// 地址：0x117f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::push(std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::DeviceManager::push(DeviceManager *this,string *param_1,string *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 local_48 [16];
  uint *local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_4c = 0;
  local_48[0] = 0;
  local_50 = local_48;
  std::__cxx11::string::reserve((string *)&local_50,*(int *)(param_1 + 4) + 5);
  if (0x7fffffffU - local_4c < 5) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,"push ",5);
  std::__cxx11::string::_M_append((string *)&local_50,*(char **)param_1,*(uint *)(param_1 + 4));
  if (local_4c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_50," ",1);
  puVar3 = puVar1 + 2;
  local_38 = (uint *)*puVar1;
  if (local_38 == puVar3) {
    local_30 = *puVar3;
    uStack_2c = puVar1[3];
    uStack_28 = puVar1[4];
    uStack_24 = puVar1[5];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar1[2];
  }
  local_34 = puVar1[1];
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_38,*(char **)param_2,*(uint *)(param_2 + 4));
  puVar4 = puVar1 + 2;
  local_68 = (undefined4 *)*puVar1;
  if (local_68 == puVar4) {
    local_60 = *puVar4;
    uStack_58 = puVar1[4];
    uStack_54 = puVar1[5];
    uStack_5c = puVar1[3];
    local_68 = &local_60;
  }
  else {
    local_60 = puVar1[2];
  }
  local_64 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar4;
  puVar1[1] = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  local_34 = 0;
  local_30 = local_30 & 0xffffff00;
  local_38 = &local_30;
  uVar2 = exeCommand((string *)this,(string *)&local_68);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  return uVar2;
}
