// 功能：实现 AddEmptySubObject：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::AddEmptySubObject、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4、FUN_00014a08，操作全局量 LAB_00014ffe，根据条件分支处理，读写参数对象字段。
// 名称：AddEmptySubObject
// 地址：0x14edc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::AddEmptySubObject(std::__cxx11::string const&) */

undefined4 __thiscall neb::CJsonObject::AddEmptySubObject(CJsonObject *this,string *param_1)

{
  int iVar1;
  size_t *__dest;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  size_t local_34;
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  piVar4 = *(int **)(this + 4);
  iVar3 = *piVar4;
  if ((iVar3 == 0) && (iVar3 = piVar4[1], iVar3 == 0)) {
    iVar3 = FUN_00014c80();
    *piVar4 = iVar3;
    piVar4 = *(int **)(this + 4);
    iVar3 = *piVar4;
    piVar4[2] = iVar3;
    if (iVar3 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar4 + 3),0,(char *)piVar4[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar3 + 0xc) != 7) {
    std::__cxx11::string::_M_replace((uint)(piVar4 + 3),0,(char *)piVar4[4],0x1951c);
    return 0;
  }
  iVar1 = FUN_000149b4(iVar3,*(undefined4 *)param_1);
  if (iVar1 != 0) {
    std::__cxx11::string::_M_replace
              (*(int *)(this + 4) + 0xc,0,*(char **)(*(int *)(this + 4) + 0x10),0x1953c);
    return 0;
  }
  iVar1 = FUN_00014c80();
  if (iVar1 != 0) {
    FUN_00014a08(iVar3,*(undefined4 *)param_1,iVar1);
    *(int *)(*(int *)(this + 4) + 8) = iVar3;
    return 1;
  }
  iVar3 = *(int *)(this + 4);
  local_34 = 0x1e;
  local_30 = local_28;
  local_30 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
  local_28[0] = local_34;
  *local_30 = 0x61657263;
  local_30[1] = 0x73206574;
  local_30[2] = 0x65206275;
  local_30[3] = 0x7974706d;
  local_30[4] = 0x6a626f20;
  local_30[5] = 0x20746365;
  *(undefined2 *)(local_30 + 7) = 0x2172;
  local_30[6] = 0x6f727265;
  local_2c = local_34;
  *(undefined1 *)((int)local_30 + local_34) = 0;
  __dest = *(size_t **)(iVar3 + 0xc);
  if (local_30 == local_28) {
    sVar2 = local_34;
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined1 *)__dest = 1;
        __dest = *(size_t **)(iVar3 + 0xc);
      }
      else {
        memcpy(__dest,local_28,local_34);
        __dest = *(size_t **)(iVar3 + 0xc);
        sVar2 = local_2c;
      }
    }
    *(size_t *)(iVar3 + 0x10) = sVar2;
    *(undefined1 *)((int)__dest + sVar2) = 0;
  }
  else {
    *(size_t **)(iVar3 + 0xc) = local_30;
    *(size_t *)(iVar3 + 0x10) = local_34;
    if (__dest == (size_t *)(iVar3 + 0x14)) {
      *(size_t *)(iVar3 + 0x14) = local_34;
    }
    else {
      sVar2 = *(size_t *)(iVar3 + 0x14);
      *(size_t *)(iVar3 + 0x14) = local_34;
      if (__dest != (size_t *)0x0) {
        local_30 = __dest;
        local_28[0] = sVar2;
        goto LAB_00014ffe;
      }
    }
    local_30 = local_28;
  }
LAB_00014ffe:
  local_2c = 0;
  *(undefined1 *)local_30 = 0;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return 0;
}
