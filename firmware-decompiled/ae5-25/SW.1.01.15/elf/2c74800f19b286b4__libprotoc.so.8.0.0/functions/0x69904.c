// 功能：实现 ModuleLevelServiceDescriptorName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::ModuleLevelServiceDescriptorName_abi_cxx11_、std::__cxx11::string::_M_construct<char*>、memcpy、operator_delete、FUN_00068cb0，使用字符串 "basic_string::append"，…
// 名称：ModuleLevelServiceDescriptorName[abi:cxx11]
// 地址：0x69904
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::ModuleLevelServiceDescriptorName[abi:cxx11](google::protobuf::ServiceDescriptor
   const&) const */

ServiceDescriptor *
google::protobuf::compiler::python::Generator::ModuleLevelServiceDescriptorName_abi_cxx11_
          (ServiceDescriptor *param_1)

{
  ServiceDescriptor *pSVar1;
  undefined4 *puVar2;
  int in_r1;
  int iVar3;
  undefined4 *in_r2;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  ServiceDescriptor *pSVar8;
  undefined4 *puVar9;
  undefined1 *local_60;
  int local_5c;
  undefined1 auStack_58 [16];
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ServiceDescriptor *local_30;
  size_t local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  piVar4 = (int *)*in_r2;
  pSVar8 = param_1 + 8;
  *(ServiceDescriptor **)param_1 = pSVar8;
  iVar3 = *piVar4;
  std::__cxx11::string::_M_construct<char*>(param_1,iVar3,piVar4[1] + iVar3,0);
  iVar5 = *(int *)param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 + iVar5 != iVar5) {
    pbVar6 = (byte *)(iVar5 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      if (*pbVar6 - 0x61 < 0x1a) {
        *pbVar6 = *pbVar6 - 0x20;
      }
    } while ((byte *)(iVar3 + iVar5 + -1) != pbVar6);
  }
  std::operator+((char *)&local_30,(string *)0x75050);
  pSVar1 = *(ServiceDescriptor **)param_1;
  if (local_30 == (ServiceDescriptor *)&local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *pSVar1 = local_28._0_1_;
        pSVar1 = *(ServiceDescriptor **)param_1;
      }
      else {
        memcpy(pSVar1,(ServiceDescriptor *)&local_28,local_2c);
        pSVar1 = *(ServiceDescriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_2c;
    pSVar1[local_2c] = (ServiceDescriptor)0x0;
  }
  else {
    *(ServiceDescriptor **)param_1 = local_30;
    *(size_t *)(param_1 + 4) = local_2c;
    if (pSVar8 == pSVar1) {
      *(undefined4 *)(param_1 + 8) = local_28;
    }
    else {
      uVar7 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28;
      if (pSVar1 != (ServiceDescriptor *)0x0) {
        local_30 = pSVar1;
        local_28 = uVar7;
        goto LAB_00069982;
      }
    }
    local_30 = (ServiceDescriptor *)&local_28;
  }
LAB_00069982:
  local_2c = 0;
  *local_30 = (ServiceDescriptor)0x0;
  if (local_30 != (ServiceDescriptor *)&local_28) {
    operator_delete(local_30);
  }
  if (*(undefined4 **)(in_r1 + 8) == (undefined4 *)in_r2[2]) {
    return param_1;
  }
  FUN_00068cb0(&local_60,*(undefined4 *)in_r2[2]);
  if (local_5c == 0x3fffffff) {
    std::__throw_length_error("basic_string::append");
    if (pSVar8 != *(ServiceDescriptor **)param_1) {
      operator_delete(*(ServiceDescriptor **)param_1);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_60,0x708cc);
  puVar9 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar9) {
    local_40 = *puVar9;
    uStack_3c = puVar2[3];
    uStack_38 = puVar2[4];
    uStack_34 = puVar2[5];
    local_48 = &local_40;
  }
  else {
    local_40 = puVar2[2];
    local_48 = (undefined4 *)*puVar2;
  }
  local_44 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar9;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_48,*(uint *)param_1);
  pSVar1 = (ServiceDescriptor *)(puVar2 + 2);
  if ((ServiceDescriptor *)*puVar2 == pSVar1) {
    local_28 = *(undefined4 *)pSVar1;
    uStack_24 = puVar2[3];
    uStack_20 = puVar2[4];
    uStack_1c = puVar2[5];
    local_30 = (ServiceDescriptor *)&local_28;
  }
  else {
    local_28 = puVar2[2];
    local_30 = (ServiceDescriptor *)*puVar2;
  }
  local_2c = puVar2[1];
  *puVar2 = pSVar1;
  *(undefined1 *)(puVar2 + 2) = 0;
  pSVar1 = *(ServiceDescriptor **)param_1;
  puVar2[1] = 0;
  if (local_30 == (ServiceDescriptor *)&local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *pSVar1 = local_28._0_1_;
        pSVar1 = *(ServiceDescriptor **)param_1;
      }
      else {
        memcpy(pSVar1,(ServiceDescriptor *)&local_28,local_2c);
        pSVar1 = *(ServiceDescriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_2c;
    pSVar1[local_2c] = (ServiceDescriptor)0x0;
  }
  else {
    if (pSVar8 == pSVar1) {
      *(ServiceDescriptor **)param_1 = local_30;
      *(size_t *)(param_1 + 4) = local_2c;
      *(undefined4 *)(param_1 + 8) = local_28;
    }
    else {
      *(ServiceDescriptor **)param_1 = local_30;
      *(size_t *)(param_1 + 4) = local_2c;
      uVar7 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28;
      if (pSVar1 != (ServiceDescriptor *)0x0) {
        local_30 = pSVar1;
        local_28 = uVar7;
        goto LAB_00069a2a;
      }
    }
    local_30 = (ServiceDescriptor *)&local_28;
  }
LAB_00069a2a:
  local_2c = 0;
  *local_30 = (ServiceDescriptor)0x0;
  if (local_30 != (ServiceDescriptor *)&local_28) {
    operator_delete(local_30);
  }
  if (local_48 != &local_40) {
    operator_delete(local_48);
  }
  if (local_60 != auStack_58) {
    operator_delete(local_60);
  }
  return param_1;
}
