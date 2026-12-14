// 功能：实现 Add：设置、写入或发送数据；调用 neb::CJsonObject::Add、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4、ToString_abi_cxx11_，使用字符串 "basic_string::append"，并访问全局量 LAB_00017f10，根据条件分支处理。
// 名称：Add
// 地址：0x17cc4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Add(std::__cxx11::string const&, neb::CJsonObject const&) */

undefined4 neb::CJsonObject::Add(string *param_1,CJsonObject *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 ******ppppppuVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  int *piVar9;
  undefined4 *******local_50;
  undefined4 *******local_4c;
  undefined4 *******local_48 [4];
  undefined4 *******local_38;
  size_t local_34;
  undefined4 ******local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar9 = *(int **)(param_1 + 4);
  iVar8 = *piVar9;
  if ((iVar8 == 0) && (iVar8 = piVar9[1], iVar8 == 0)) {
    iVar8 = FUN_00014c80();
    *piVar9 = iVar8;
    piVar9 = *(int **)(param_1 + 4);
    iVar8 = *piVar9;
    piVar9[2] = iVar8;
    if (iVar8 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar9 + 3),0,(char *)piVar9[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar8 + 0xc) != 7) {
    std::__cxx11::string::_M_replace((uint)(piVar9 + 3),0,(char *)piVar9[4],0x1951c);
    return 0;
  }
  iVar1 = FUN_000149b4(iVar8,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    std::__cxx11::string::_M_replace
              (*(int *)(param_1 + 4) + 0xc,0,*(char **)(*(int *)(param_1 + 4) + 0x10),0x1953c);
    return 0;
  }
  ToString_abi_cxx11_();
  iVar1 = FUN_0001492c(local_38);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (iVar1 != 0) {
    FUN_00014a08(iVar8,*(undefined4 *)param_2,iVar1);
    iVar1 = FUN_000149b4(iVar8,*(undefined4 *)param_2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
            ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                    *)(*(int *)(param_1 + 4) + 0x3c),(string *)param_2);
    iVar6 = *(int *)(param_1 + 4);
    if (iVar1 != iVar6 + 0x40) {
      if (*(int **)(iVar1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x28) + 4))();
        iVar6 = *(int *)(param_1 + 4);
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
      ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                      *)(iVar6 + 0x3c),iVar1);
      iVar6 = *(int *)(param_1 + 4);
    }
    *(int *)(iVar6 + 8) = iVar8;
    return 1;
  }
  iVar8 = *(int *)(param_1 + 4);
  local_38 = (undefined4 *******)0x1b;
  local_50 = local_48;
  local_50 = (undefined4 *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_38);
  local_48[0] = local_38;
  *local_50 = (undefined4 ******)0x73617270;
  local_50[1] = (undefined4 ******)0x736a2065;
  local_50[2] = (undefined4 ******)0x73206e6f;
  local_50[3] = (undefined4 ******)0x6e697274;
  local_50[4] = (undefined4 ******)0x72652067;
  *(undefined2 *)(local_50 + 6) = 0x7461;
  local_50[5] = (undefined4 ******)0x20726f72;
  *(undefined1 *)((int)local_50 + 0x1a) = 0x20;
  local_4c = local_38;
  *(undefined1 *)((int)local_50 + (int)local_38) = 0;
  __s = (char *)FUN_00014870();
  sVar2 = strlen(__s);
  if (0x3fffffffU - (int)local_4c < sVar2) {
    std::__throw_length_error("basic_string::append");
    pppppppuVar5 = local_50;
    if ((undefined4 ********)local_50 == local_48) goto LAB_00017f10;
    do {
      operator_delete(pppppppuVar5);
LAB_00017f10:
      do {
        __cxa_end_cleanup();
        pppppppuVar5 = local_38;
      } while (local_38 == &local_30);
    } while( true );
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,(uint)__s);
  ppppppuVar4 = (undefined4 ******)(puVar3 + 2);
  if ((undefined4 ******)*puVar3 == ppppppuVar4) {
    local_30 = (undefined4 ******)*ppppppuVar4;
    uStack_2c = puVar3[3];
    uStack_28 = puVar3[4];
    uStack_24 = puVar3[5];
    local_38 = &local_30;
  }
  else {
    local_30 = (undefined4 ******)puVar3[2];
    local_38 = (undefined4 *******)*puVar3;
  }
  local_34 = puVar3[1];
  *puVar3 = ppppppuVar4;
  *(undefined1 *)(puVar3 + 2) = 0;
  ppppppuVar4 = *(undefined4 *******)(iVar8 + 0xc);
  puVar3[1] = 0;
  if (local_38 == &local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined1 *)ppppppuVar4 = local_30._0_1_;
        ppppppuVar4 = *(undefined4 *******)(iVar8 + 0xc);
      }
      else {
        memcpy(ppppppuVar4,&local_30,local_34);
        ppppppuVar4 = *(undefined4 *******)(iVar8 + 0xc);
      }
    }
    *(size_t *)(iVar8 + 0x10) = local_34;
    *(undefined1 *)((int)ppppppuVar4 + local_34) = 0;
  }
  else {
    if (ppppppuVar4 == (undefined4 ******)(iVar8 + 0x14)) {
      *(undefined4 ********)(iVar8 + 0xc) = local_38;
      *(size_t *)(iVar8 + 0x10) = local_34;
      *(undefined4 *******)(iVar8 + 0x14) = local_30;
    }
    else {
      *(undefined4 ********)(iVar8 + 0xc) = local_38;
      ppppppuVar7 = *(undefined4 *******)(iVar8 + 0x14);
      *(size_t *)(iVar8 + 0x10) = local_34;
      *(undefined4 *******)(iVar8 + 0x14) = local_30;
      if (ppppppuVar4 != (undefined4 ******)0x0) {
        local_38 = (undefined4 *******)ppppppuVar4;
        local_30 = ppppppuVar7;
        goto LAB_00017e90;
      }
    }
    local_38 = &local_30;
  }
LAB_00017e90:
  local_34 = 0;
  *(undefined1 *)local_38 = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if ((undefined4 ********)local_50 != local_48) {
    operator_delete(local_50);
  }
  return 0;
}
