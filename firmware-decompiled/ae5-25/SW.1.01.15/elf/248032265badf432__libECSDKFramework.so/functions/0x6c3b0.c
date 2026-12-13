// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// 名称：getFormattedErrorMessages[abi:cxx11]
// 地址：0x6c3b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

{
  char *in_r0;
  undefined4 *puVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int local_8c;
  int *local_78;
  uint *local_70 [2];
  uint auStack_68 [4];
  uint *local_58;
  int local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  in_r0[8] = '\0';
  iVar3 = *(int *)(in_r1 + 0x30);
  local_8c = *(int *)(in_r1 + 0x38);
  local_78 = *(int **)(in_r1 + 0x3c);
  iVar2 = *(int *)(in_r1 + 0x40);
  *(char **)in_r0 = in_r0 + 8;
  in_r0[4] = '\0';
  in_r0[5] = '\0';
  in_r0[6] = '\0';
  in_r0[7] = '\0';
  while( true ) {
    if (iVar2 == iVar3) {
      return;
    }
    getLocationLineAndColumn_abi_cxx11_((char *)local_70);
    puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_70,0,(char *)0x0,0x876ac);
    puVar4 = puVar1 + 2;
    local_58 = (uint *)*puVar1;
    if (local_58 == puVar4) {
      uStack_4c = puVar1[3];
      uStack_48 = puVar1[4];
      uStack_44 = puVar1[5];
      local_50 = *puVar4;
      local_58 = &local_50;
    }
    else {
      local_50 = puVar1[2];
    }
    local_54 = puVar1[1];
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = puVar4;
    puVar1[1] = 0;
    if (local_54 == 0x7fffffff) break;
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x876c8);
    puVar5 = puVar1 + 2;
    local_40 = (undefined4 *)*puVar1;
    if (local_40 == puVar5) {
      local_38 = *puVar5;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar1[2];
    }
    local_3c = puVar1[1];
    *puVar1 = puVar5;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    std::__cxx11::string::_M_append(in_r0,(uint)local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
    local_54 = 0;
    local_50 = local_50 & 0xffffff00;
    local_58 = &local_50;
    std::__cxx11::string::reserve((uint)&local_58);
    if (0x7fffffffU - local_54 < 2) {
      std::__throw_length_error("basic_string::append");
LAB_0006c69c:
      local_70[0] = local_58;
      if (local_58 == &local_50) goto LAB_0006c682;
      goto LAB_0006c67e;
    }
    std::__cxx11::string::_M_append((char *)&local_58,0x876b0);
    std::__cxx11::string::_M_append((char *)&local_58,*(uint *)(iVar3 + 0xc));
    if (local_54 == 0x7fffffff) {
      std::__throw_length_error("basic_string::append");
      goto LAB_0006c69c;
    }
    puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x876c8);
    puVar5 = puVar1 + 2;
    local_40 = (undefined4 *)*puVar1;
    if (local_40 == puVar5) {
      local_38 = *puVar5;
      uStack_34 = puVar1[3];
      uStack_30 = puVar1[4];
      uStack_2c = puVar1[5];
      local_40 = &local_38;
    }
    else {
      local_38 = puVar1[2];
    }
    local_3c = puVar1[1];
    *puVar1 = puVar5;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    std::__cxx11::string::_M_append(in_r0,(uint)local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      getLocationLineAndColumn_abi_cxx11_((char *)local_70);
      puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_70,0,(char *)0x0,0x876b4);
      puVar4 = puVar1 + 2;
      local_58 = (uint *)*puVar1;
      if (local_58 == puVar4) {
        uStack_4c = puVar1[3];
        uStack_48 = puVar1[4];
        uStack_44 = puVar1[5];
        local_50 = *puVar4;
        local_58 = &local_50;
      }
      else {
        local_50 = puVar1[2];
      }
      local_54 = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = puVar4;
      puVar1[1] = 0;
      if (0x7fffffffU - local_54 < 0xd) {
        std::__throw_length_error("basic_string::append");
        if (local_58 != &local_50) {
          operator_delete(local_58);
        }
        if (local_70[0] == auStack_68) goto LAB_0006c682;
        goto LAB_0006c67e;
      }
      puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x876bc);
      puVar5 = puVar1 + 2;
      local_40 = (undefined4 *)*puVar1;
      if (local_40 == puVar5) {
        local_38 = *puVar5;
        uStack_34 = puVar1[3];
        uStack_30 = puVar1[4];
        uStack_2c = puVar1[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar1[2];
      }
      local_3c = puVar1[1];
      *puVar1 = puVar5;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      std::__cxx11::string::_M_append(in_r0,(uint)local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      if (local_70[0] != auStack_68) {
        operator_delete(local_70[0]);
      }
    }
    iVar3 = iVar3 + 0x28;
    if (local_8c == iVar3) {
      local_78 = local_78 + 1;
      iVar3 = *local_78;
      local_8c = iVar3 + 0x1e0;
    }
  }
  std::__throw_length_error("basic_string::append");
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70[0] == auStack_68) goto LAB_0006c682;
LAB_0006c67e:
  operator_delete(local_70[0]);
LAB_0006c682:
  if (in_r0 + 8 != *(char **)in_r0) {
    operator_delete(*(char **)in_r0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
