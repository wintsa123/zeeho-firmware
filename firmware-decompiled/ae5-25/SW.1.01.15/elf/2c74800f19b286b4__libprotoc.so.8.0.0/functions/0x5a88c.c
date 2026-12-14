// 功能：实现 ToJavaName：处理相关业务逻辑；调用 google::protobuf::compiler::java::ToJavaName、ClassName_abi_cxx11_、memcpy、FileJavaPackage_abi_cxx11_、operator_delete，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_0005a984，根据条件分支处理。
// 名称：ToJavaName
// 地址：0x5a88c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ToJavaName(std::__cxx11::string const&,
   google::protobuf::FileDescriptor const*) */

java * __thiscall
google::protobuf::compiler::java::ToJavaName(java *this,string *param_1,FileDescriptor *param_2)

{
  char cVar1;
  java *pjVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  java *pjVar7;
  uint uVar8;
  java *local_50;
  size_t local_4c;
  undefined4 local_48 [4];
  java *local_38;
  size_t local_34;
  undefined4 local_30 [5];

  this[8] = (java)0x0;
  iVar3 = *(int *)(param_2 + 0x44);
  pjVar7 = this + 8;
  *(undefined4 *)(this + 4) = 0;
  cVar1 = *(char *)(iVar3 + 0x2c);
  *(java **)this = pjVar7;
  if (cVar1 == '\0') {
    ClassName_abi_cxx11_((java *)&local_38,param_2);
    pjVar2 = *(java **)this;
    if (local_38 == (java *)local_30) {
      if (local_34 != 0) {
        if (local_34 == 1) {
          *pjVar2 = local_30[0]._0_1_;
          pjVar2 = *(java **)this;
        }
        else {
          memcpy(pjVar2,(java *)local_30,local_34);
          pjVar2 = *(java **)this;
        }
      }
      *(size_t *)(this + 4) = local_34;
      pjVar2[local_34] = (java)0x0;
    }
    else {
      *(java **)this = local_38;
      *(size_t *)(this + 4) = local_34;
      if (pjVar7 == pjVar2) {
        *(undefined4 *)(this + 8) = local_30[0];
      }
      else {
        uVar4 = *(undefined4 *)(this + 8);
        *(undefined4 *)(this + 8) = local_30[0];
        if (pjVar2 != (java *)0x0) {
          local_38 = pjVar2;
          local_30[0] = uVar4;
          goto LAB_0005a984;
        }
      }
      local_38 = (java *)local_30;
    }
LAB_0005a984:
    local_34 = 0;
    *local_38 = (java)0x0;
    pjVar2 = local_38;
    if (local_38 != (java *)local_30) goto LAB_0005a990;
  }
  else {
    FileJavaPackage_abi_cxx11_((java *)&local_50,param_2);
    pjVar2 = *(java **)this;
    if (local_50 == (java *)local_48) {
      if (local_4c != 0) {
        if (local_4c == 1) {
          *pjVar2 = local_48[0]._0_1_;
          pjVar2 = *(java **)this;
        }
        else {
          memcpy(pjVar2,(java *)local_48,local_4c);
          pjVar2 = *(java **)this;
        }
      }
      *(size_t *)(this + 4) = local_4c;
      pjVar2[local_4c] = (java)0x0;
    }
    else {
      *(java **)this = local_50;
      *(size_t *)(this + 4) = local_4c;
      if (pjVar7 == pjVar2) {
        *(undefined4 *)(this + 8) = local_48[0];
      }
      else {
        uVar4 = *(undefined4 *)(this + 8);
        *(undefined4 *)(this + 8) = local_48[0];
        if (pjVar2 != (java *)0x0) {
          local_50 = pjVar2;
          local_48[0] = uVar4;
          goto LAB_0005a8e4;
        }
      }
      local_50 = (java *)local_48;
    }
LAB_0005a8e4:
    local_4c = 0;
    *local_50 = (java)0x0;
    pjVar2 = local_50;
    if (local_50 == (java *)local_48) {
      uVar6 = *(uint *)(this + 4);
      goto joined_r0x0005a998;
    }
LAB_0005a990:
    operator_delete(pjVar2);
  }
  uVar6 = *(uint *)(this + 4);
joined_r0x0005a998:
  if (uVar6 == 0) {
    uVar6 = *(uint *)(param_1 + 4);
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
  }
  else {
    pjVar2 = *(java **)this;
    uVar8 = uVar6 + 1;
    if (pjVar7 == pjVar2) {
      uVar5 = 0xf;
    }
    else {
      uVar5 = *(uint *)(this + 8);
    }
    if (uVar5 < uVar8) {
      std::__cxx11::string::_M_mutate((uint)this,uVar6,(char *)0x0,0);
      pjVar2 = *(java **)this;
    }
    pjVar2[uVar6] = (java)0x2e;
    *(uint *)(this + 4) = uVar8;
    *(undefined1 *)(*(int *)this + uVar8) = 0;
    uVar6 = *(uint *)(param_1 + 4);
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
  }
  if (iVar3 == 0) {
    std::__cxx11::string::_M_append((char *)this,*(uint *)param_1);
  }
  else {
    uVar8 = iVar3 + 1;
    if (uVar6 < uVar8) {
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar8,uVar6);
      if (pjVar7 != *(java **)this) {
        operator_delete(*(java **)this);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_38 = (java *)local_30;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_38,uVar8 + *(int *)param_1,uVar6 + *(int *)param_1,0);
    std::__cxx11::string::_M_append((char *)this,(uint)local_38);
    if (local_38 != (java *)local_30) {
      operator_delete(local_38);
      return this;
    }
  }
  return this;
}
