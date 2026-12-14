// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::compiler::java::GetBitFieldNameForBit_abi_cxx11_、std::__cxx11::string::_M_replace、operator_delete、strlen、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "basic_string::append"，并访问全局量 LAB_00059e60，根据条件分支处理。
// 名称：FUN_00059b68
// 地址：0x59b68
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_00059b68(int *param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 *local_b8 [2];
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  int local_9c;
  undefined1 local_98 [16];
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  int local_6c;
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
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  google::protobuf::compiler::java::GetBitFieldNameForBit_abi_cxx11_((int)&local_40);
  uVar9 = param_2[1];
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_40,0,(char *)0x0,*param_2);
  puVar10 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar10) {
    local_c8 = *puVar10;
    uStack_c4 = puVar1[3];
    uStack_c0 = puVar1[4];
    uStack_bc = puVar1[5];
    local_d0 = &local_c8;
  }
  else {
    local_c8 = puVar1[2];
    local_d0 = (undefined4 *)*puVar1;
  }
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar10;
  puVar1[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  uVar6 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar6 = -(-param_3 & 0x1f);
  }
  __s = (&google::protobuf::compiler::java::bit_masks)[uVar6];
  pcVar3 = (char *)0xffffffff;
  local_b8[0] = auStack_b0;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar3 = __s + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(local_b8,__s,pcVar3,0,uVar9);
  local_9c = 0;
  local_98[0] = 0;
  local_a0 = local_98;
  std::__cxx11::string::reserve((uint)&local_a0);
  if (1 < 0x3fffffffU - local_9c) {
    std::__cxx11::string::_M_append((char *)&local_a0,0x800c4);
    std::__cxx11::string::_M_append((char *)&local_a0,(uint)local_d0);
    if (0x3fffffffU - local_9c < 3) {
      std::__throw_length_error("basic_string::append");
    }
    else {
      puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,0x800c8);
      puVar10 = puVar1 + 2;
      if ((undefined4 *)*puVar1 == puVar10) {
        local_80 = *puVar10;
        uStack_7c = puVar1[3];
        uStack_78 = puVar1[4];
        uStack_74 = puVar1[5];
        local_88 = &local_80;
      }
      else {
        local_80 = puVar1[2];
        local_88 = (undefined4 *)*puVar1;
      }
      local_84 = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = puVar10;
      puVar1[1] = 0;
      puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,(uint)local_b8[0]);
      puVar10 = puVar1 + 2;
      if ((undefined4 *)*puVar1 == puVar10) {
        local_68 = *puVar10;
        uStack_64 = puVar1[3];
        uStack_60 = puVar1[4];
        uStack_5c = puVar1[5];
        local_70 = &local_68;
      }
      else {
        local_68 = puVar1[2];
        local_70 = (undefined4 *)*puVar1;
      }
      local_6c = puVar1[1];
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[1] = 0;
      *puVar1 = puVar10;
      if (4 < 0x3fffffffU - local_6c) {
        puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,0x800cc);
        puVar10 = puVar1 + 2;
        if ((undefined4 *)*puVar1 == puVar10) {
          local_50 = *puVar10;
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
        *puVar1 = puVar10;
        puVar1[1] = 0;
        puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,(uint)local_b8[0]);
        puVar10 = puVar1 + 2;
        if ((undefined4 *)*puVar1 == puVar10) {
          local_38 = *puVar10;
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
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = puVar10;
        if (local_3c != 0x3fffffff) {
          puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x80234);
          *param_1 = (int)(param_1 + 2);
          piVar5 = puVar1 + 2;
          if ((int *)*puVar1 == piVar5) {
            iVar8 = puVar1[3];
            iVar7 = puVar1[4];
            iVar4 = puVar1[5];
            param_1[2] = *piVar5;
            param_1[3] = iVar8;
            param_1[4] = iVar7;
            param_1[5] = iVar4;
          }
          else {
            iVar4 = puVar1[2];
            *param_1 = (int)*puVar1;
            param_1[2] = iVar4;
          }
          iVar4 = puVar1[1];
          *puVar1 = piVar5;
          puVar1[1] = 0;
          param_1[1] = iVar4;
          *(undefined1 *)(puVar1 + 2) = 0;
          if (local_40 != &local_38) {
            operator_delete(local_40);
          }
          if (local_58 != &local_50) {
            operator_delete(local_58);
          }
          if (local_70 != &local_68) {
            operator_delete(local_70);
          }
          if (local_88 != &local_80) {
            operator_delete(local_88);
          }
          if (local_a0 != local_98) {
            operator_delete(local_a0);
          }
          if (local_b8[0] != auStack_b0) {
            operator_delete(local_b8[0]);
          }
          if (local_d0 != &local_c8) {
            operator_delete(local_d0);
          }
          return param_1;
        }
        goto LAB_00059e60;
      }
    }
    std::__throw_length_error("basic_string::append");
  }
  std::__throw_length_error("basic_string::append");
LAB_00059e60:
  std::__throw_length_error("basic_string::append");
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_b8[0] != auStack_b0) {
    operator_delete(local_b8[0]);
  }
  if (local_d0 != &local_c8) {
    operator_delete(local_d0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
