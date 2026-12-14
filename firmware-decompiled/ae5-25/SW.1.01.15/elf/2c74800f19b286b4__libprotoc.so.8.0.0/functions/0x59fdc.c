// 功能：实现 GenerateClearBit[abi:cxx11]：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_、GetBitFieldNameForBit_abi_cxx11_、strlen、std::__cxx11::string::_M_construct<char_const*>、std::__cxx11::string::_M_construct<char*>，使用字符串 "basic_str…
// 名称：GenerateClearBit[abi:cxx11]
// 地址：0x59fdc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GenerateClearBit[abi:cxx11](int) */

java * __thiscall
google::protobuf::compiler::java::GenerateClearBit_abi_cxx11_(java *this,int param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  uint uVar8;
  char *__s;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  undefined1 *local_98 [2];
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  int local_7c;
  undefined1 auStack_78 [16];
  undefined4 *local_68;
  int local_64;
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
  undefined4 *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  GetBitFieldNameForBit_abi_cxx11_((int)&local_b0);
  uVar8 = param_1 & 0x1f;
  if (-1 < -param_1) {
    uVar8 = -(-param_1 & 0x1fU);
  }
  pcVar6 = (char *)0xffffffff;
  __s = (&bit_masks)[uVar8];
  local_98[0] = auStack_90;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    pcVar6 = __s + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(local_98,__s,pcVar6,0);
  local_80 = auStack_78;
  std::__cxx11::string::_M_construct<char*>(&local_80,local_b0,local_b0 + local_ac,0);
  if (3 < 0x3fffffffU - local_7c) {
    std::__cxx11::string::_M_append((char *)&local_80,0x800e8);
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_80,(uint)local_b0);
    puVar9 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar9) {
      local_60 = *puVar9;
      uStack_5c = puVar2[3];
      uStack_58 = puVar2[4];
      uStack_54 = puVar2[5];
      local_68 = &local_60;
    }
    else {
      local_60 = puVar2[2];
      local_68 = (undefined4 *)*puVar2;
    }
    local_64 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *puVar2 = puVar9;
    if (0x3fffffffU - local_64 < 4) {
      std::__throw_length_error("basic_string::append");
    }
    else {
      puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,0x800f0);
      puVar9 = puVar2 + 2;
      if ((undefined4 *)*puVar2 == puVar9) {
        local_48 = *puVar9;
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
      *puVar2 = puVar9;
      puVar2[1] = 0;
      puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,(uint)local_98[0]);
      puVar9 = puVar2 + 2;
      if ((undefined4 *)*puVar2 == puVar9) {
        local_30 = *puVar9;
        uStack_2c = puVar2[3];
        uStack_28 = puVar2[4];
        uStack_24 = puVar2[5];
        local_38 = &local_30;
      }
      else {
        local_30 = puVar2[2];
        local_38 = (undefined4 *)*puVar2;
      }
      local_34 = puVar2[1];
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[1] = 0;
      *puVar2 = puVar9;
      if (local_34 != 0x3fffffff) {
        piVar3 = (int *)std::__cxx11::string::_M_append((char *)&local_38,0x80234);
        *(java **)this = this + 8;
        piVar7 = piVar3 + 2;
        if ((int *)*piVar3 == piVar7) {
          iVar10 = piVar3[3];
          iVar4 = piVar3[4];
          iVar5 = piVar3[5];
          *(int *)(this + 8) = *piVar7;
          *(int *)(this + 0xc) = iVar10;
          *(int *)(this + 0x10) = iVar4;
          *(int *)(this + 0x14) = iVar5;
        }
        else {
          iVar4 = piVar3[2];
          *(int **)this = (int *)*piVar3;
          *(int *)(this + 8) = iVar4;
        }
        *piVar3 = (int)piVar7;
        iVar4 = piVar3[1];
        piVar3[1] = 0;
        *(int *)(this + 4) = iVar4;
        *(undefined1 *)(piVar3 + 2) = 0;
        if (local_38 != &local_30) {
          operator_delete(local_38);
        }
        if (local_50 != &local_48) {
          operator_delete(local_50);
        }
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        if (local_80 != auStack_78) {
          operator_delete(local_80);
        }
        if (local_98[0] != auStack_90) {
          operator_delete(local_98[0]);
        }
        if (local_b0 != auStack_a8) {
          operator_delete(local_b0);
        }
        return this;
      }
    }
    std::__throw_length_error("basic_string::append");
  }
  std::__throw_length_error("basic_string::append");
  if (local_b0 != auStack_a8) {
    operator_delete(local_b0);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
