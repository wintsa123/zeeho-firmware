// 功能：实现 ModuleLevelDescriptorName<google::protobuf::Descriptor>：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::ModuleLevelDescriptorName<google::protobuf::Descriptor>、std::__cxx11::string::_M_construct<char_const*>、FUN_00068b90、operator_delete、memcpy…
// 名称：ModuleLevelDescriptorName<google::protobuf::Descriptor>
// 地址：0x6f45c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::__cxx11::string
   google::protobuf::compiler::python::Generator::ModuleLevelDescriptorName<google::protobuf::Descriptor>(google::protobuf::Descriptor
   const&) const */

Descriptor *
google::protobuf::compiler::python::Generator::
ModuleLevelDescriptorName<google::protobuf::Descriptor>(Descriptor *param_1)

{
  Descriptor *pDVar1;
  undefined4 *puVar2;
  int in_r1;
  int iVar3;
  int in_r2;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  Descriptor *pDVar7;
  undefined4 *puVar8;
  undefined1 *local_68;
  int local_64;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  Descriptor *local_38;
  size_t local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_38 = (Descriptor *)&local_30;
  std::__cxx11::string::_M_construct<char_const*>(&local_38,"_","",0);
  FUN_00068b90(param_1);
  if (local_38 != (Descriptor *)&local_30) {
    operator_delete(local_38);
  }
  iVar4 = *(int *)param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 + iVar4 != iVar4) {
    pbVar5 = (byte *)(iVar4 + -1);
    do {
      pbVar5 = pbVar5 + 1;
      if (*pbVar5 - 0x61 < 0x1a) {
        *pbVar5 = *pbVar5 - 0x20;
      }
    } while ((byte *)(iVar3 + iVar4 + -1) != pbVar5);
  }
  std::operator+((char *)&local_38,(string *)0x75050);
  pDVar7 = param_1 + 8;
  pDVar1 = *(Descriptor **)param_1;
  if (local_38 == (Descriptor *)&local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *pDVar1 = local_30._0_1_;
        pDVar1 = *(Descriptor **)param_1;
      }
      else {
        memcpy(pDVar1,(Descriptor *)&local_30,local_34);
        pDVar1 = *(Descriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_34;
    pDVar1[local_34] = (Descriptor)0x0;
  }
  else {
    *(Descriptor **)param_1 = local_38;
    *(size_t *)(param_1 + 4) = local_34;
    if (pDVar1 == pDVar7) {
      *(undefined4 *)(param_1 + 8) = local_30;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_30;
      if (pDVar1 != (Descriptor *)0x0) {
        local_38 = pDVar1;
        local_30 = uVar6;
        goto LAB_0006f4f6;
      }
    }
    local_38 = (Descriptor *)&local_30;
  }
LAB_0006f4f6:
  local_34 = 0;
  *local_38 = (Descriptor)0x0;
  if (local_38 != (Descriptor *)&local_30) {
    operator_delete(local_38);
  }
  if (*(undefined4 **)(in_r1 + 8) == *(undefined4 **)(in_r2 + 8)) {
    return param_1;
  }
  FUN_00068cb0(&local_68,**(undefined4 **)(in_r2 + 8));
  if (local_64 == 0x3fffffff) {
    std::__throw_length_error("basic_string::append");
    if (*(Descriptor **)param_1 != pDVar7) {
      operator_delete(*(Descriptor **)param_1);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,0x708cc);
  puVar8 = puVar2 + 2;
  if ((undefined4 *)*puVar2 == puVar8) {
    local_48 = *puVar8;
    uStack_44 = puVar2[3];
    uStack_40 = puVar2[4];
    uStack_3c = puVar2[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar2[2];
    local_50 = (undefined4 *)*puVar2;
  }
  local_4c = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar8;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,*(uint *)param_1);
  pDVar1 = (Descriptor *)(puVar2 + 2);
  if ((Descriptor *)*puVar2 == pDVar1) {
    local_30 = *(undefined4 *)pDVar1;
    uStack_2c = puVar2[3];
    uStack_28 = puVar2[4];
    uStack_24 = puVar2[5];
    local_38 = (Descriptor *)&local_30;
  }
  else {
    local_30 = puVar2[2];
    local_38 = (Descriptor *)*puVar2;
  }
  local_34 = puVar2[1];
  *puVar2 = pDVar1;
  *(undefined1 *)(puVar2 + 2) = 0;
  pDVar1 = *(Descriptor **)param_1;
  puVar2[1] = 0;
  if (local_38 == (Descriptor *)&local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *pDVar1 = local_30._0_1_;
        pDVar1 = *(Descriptor **)param_1;
      }
      else {
        memcpy(pDVar1,(Descriptor *)&local_30,local_34);
        pDVar1 = *(Descriptor **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_34;
    pDVar1[local_34] = (Descriptor)0x0;
  }
  else {
    if (pDVar7 == pDVar1) {
      *(Descriptor **)param_1 = local_38;
      *(size_t *)(param_1 + 4) = local_34;
      *(undefined4 *)(param_1 + 8) = local_30;
    }
    else {
      *(Descriptor **)param_1 = local_38;
      *(size_t *)(param_1 + 4) = local_34;
      uVar6 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_30;
      if (pDVar1 != (Descriptor *)0x0) {
        local_38 = pDVar1;
        local_30 = uVar6;
        goto LAB_0006f5a4;
      }
    }
    local_38 = (Descriptor *)&local_30;
  }
LAB_0006f5a4:
  local_34 = 0;
  *local_38 = (Descriptor)0x0;
  if (local_38 != (Descriptor *)&local_30) {
    operator_delete(local_38);
  }
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_68 != auStack_60) {
    operator_delete(local_68);
  }
  return param_1;
}
