// 功能：实现 toStr[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::StatisticsManager::toStr_abi_cxx11_、__gnu_cxx::__to_xstring<std::__cxx11::string,char>、std::__cxx11::string::_M_replace、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "%d"，并访问全局量 DAT_00000010，根据条…
// 名称：toStr[abi:cxx11]
// 地址：0x19371c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::StatisticsManager::toStr[abi:cxx11](CarbitECSDK::FuncRet const&) */

FuncRet * CarbitECSDK::StatisticsManager::toStr_abi_cxx11_(FuncRet *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_r2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *local_80 [2];
  undefined1 auStack_78 [16];
  undefined4 *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint *local_50;
  uint local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint *local_38;
  uint local_34;
  uint local_30 [5];

  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)local_80,(uint)vsnprintf,&DAT_00000010,
             "%d",*in_r2);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_80,0,0,"okCnt:",6);
  puVar6 = puVar1 + 2;
  local_68 = (undefined4 *)*puVar1;
  if (local_68 == puVar6) {
    uStack_5c = puVar1[3];
    uStack_58 = puVar1[4];
    uStack_54 = puVar1[5];
    local_60 = *puVar6;
    local_68 = &local_60;
  }
  else {
    local_60 = puVar1[2];
  }
  local_64 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar6;
  puVar1[1] = 0;
  if (0x7fffffffU - local_64 < 8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_68,"|errCnt:",8);
  puVar7 = puVar1 + 2;
  local_50 = (uint *)*puVar1;
  if (local_50 == puVar7) {
    local_48 = *puVar7;
    uStack_44 = puVar1[3];
    uStack_40 = puVar1[4];
    uStack_3c = puVar1[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar1[2];
  }
  local_4c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  uVar9 = in_r2[1];
  *puVar1 = puVar7;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_38,(uint)vsnprintf,&DAT_00000010,
             "%d",uVar9);
  if (local_50 == &local_48) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = local_48;
  }
  if (uVar5 < local_4c + local_34) {
    if (local_38 == local_30) {
      local_30[0] = 0xf;
    }
    if (local_4c + local_34 <= local_30[0]) {
      piVar2 = (int *)std::__cxx11::string::_M_replace
                                ((string *)&local_38,0,0,(char *)local_50,local_4c);
      goto LAB_00193832;
    }
  }
  piVar2 = (int *)std::__cxx11::string::_M_append((string *)&local_50,(char *)local_38,local_34);
LAB_00193832:
  *(FuncRet **)param_1 = param_1 + 8;
  piVar4 = piVar2 + 2;
  if ((int *)*piVar2 == piVar4) {
    iVar10 = piVar2[3];
    iVar8 = piVar2[4];
    iVar3 = piVar2[5];
    *(int *)(param_1 + 8) = *piVar4;
    *(int *)(param_1 + 0xc) = iVar10;
    *(int *)(param_1 + 0x10) = iVar8;
    *(int *)(param_1 + 0x14) = iVar3;
  }
  else {
    *(int **)param_1 = (int *)*piVar2;
    *(int *)(param_1 + 8) = piVar2[2];
  }
  *(int *)(param_1 + 4) = piVar2[1];
  *piVar2 = (int)piVar4;
  piVar2[1] = 0;
  *(undefined1 *)(piVar2 + 2) = 0;
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  if (local_80[0] != auStack_78) {
    operator_delete(local_80[0]);
  }
  return param_1;
}
