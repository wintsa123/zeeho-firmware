// 功能：Value：比较两个值的先后次序。
// 名称：operator<
// 地址：0x73c14
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  CZString *this_00;
  uint *__s;
  CZString *this_01;
  uint *puVar10;
  uint *__s1;
  bool bVar11;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  iVar1 = type(this);
  iVar2 = type(param_1);
  uVar7 = iVar1 - iVar2;
  if (uVar7 != 0) {
LAB_00073c2e:
    return uVar7 >> 0x1f;
  }
  uVar3 = type(this);
  switch(uVar3) {
  case 1:
    iVar1 = *(int *)(this + 4);
    iVar2 = *(int *)(param_1 + 4);
    uVar7 = (uint)((int)((iVar1 - iVar2) - (uint)(*(uint *)this < *(uint *)param_1)) < 0 !=
                  (SBORROW4(iVar1,iVar2) !=
                  SBORROW4(iVar1 - iVar2,(uint)(*(uint *)this < *(uint *)param_1))));
    break;
  case 2:
    bVar11 = *(uint *)(param_1 + 4) <= *(uint *)(this + 4);
    if (*(uint *)(this + 4) == *(uint *)(param_1 + 4)) {
      bVar11 = *(uint *)param_1 <= *(uint *)this;
    }
    uVar7 = (uint)!bVar11;
    break;
  case 3:
    uVar7 = (uint)(*(double *)this < *(double *)param_1);
    break;
  case 4:
    puVar10 = *(uint **)this;
    __s = *(uint **)param_1;
    if ((puVar10 == (uint *)0x0) || (__s == (uint *)0x0)) {
      return (uint)(__s != (uint *)0x0);
    }
    if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
      __s1 = puVar10 + 1;
      sVar4 = *puVar10;
    }
    else {
      sVar4 = strlen((char *)puVar10);
      __s1 = puVar10;
    }
    if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
      puVar10 = __s + 1;
      sVar5 = *__s;
    }
    else {
      sVar5 = strlen((char *)__s);
      puVar10 = __s;
    }
    uVar7 = sVar5;
    if (sVar4 <= sVar5) {
      uVar7 = sVar4;
    }
    if (puVar10 == (uint *)0x0 || __s1 == (uint *)0x0) {
      FUN_000734e4(local_38,"assert json failed");
      throwLogicError((string *)local_38);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    iVar1 = memcmp(__s1,puVar10,uVar7);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        return (uint)(sVar4 < sVar5);
      }
      return 0;
    }
    goto LAB_00073d56;
  case 5:
    uVar7 = (uint)((byte)*this < (byte)*param_1);
    break;
  case 6:
  case 7:
    iVar2 = *(int *)this;
    iVar1 = *(int *)param_1;
    uVar7 = *(int *)(iVar2 + 0x14) - *(int *)(iVar1 + 0x14);
    if (uVar7 != 0) goto LAB_00073c2e;
    p_Var9 = *(_Rb_tree_node_base **)(iVar2 + 0xc);
    p_Var8 = *(_Rb_tree_node_base **)(iVar1 + 0xc);
    while( true ) {
      if (p_Var9 == (_Rb_tree_node_base *)(iVar2 + 4)) {
        return (uint)((_Rb_tree_node_base *)(iVar1 + 4) != p_Var8);
      }
      if (p_Var8 == (_Rb_tree_node_base *)(iVar1 + 4)) {
        return 0;
      }
      this_00 = (CZString *)(p_Var9 + 0x10);
      this_01 = (CZString *)(p_Var8 + 0x10);
      iVar6 = CZString::operator<(this_00,this_01);
      if ((iVar6 != 0) ||
         ((iVar6 = CZString::operator<(this_01,this_00), iVar6 == 0 &&
          (iVar6 = operator<((Value *)(p_Var9 + 0x18),(Value *)(p_Var8 + 0x18)), iVar6 != 0))))
      break;
      iVar6 = CZString::operator<(this_01,this_00);
      if (iVar6 != 0) {
        return 0;
      }
      iVar6 = CZString::operator<(this_00,this_01);
      if ((iVar6 == 0) &&
         (iVar6 = operator<((Value *)(p_Var8 + 0x18),(Value *)(p_Var9 + 0x18)), iVar6 != 0)) {
        return 0;
      }
      p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
    }
LAB_00073d56:
    uVar7 = 1;
    break;
  default:
    return 0;
  }
  return uVar7;
}
