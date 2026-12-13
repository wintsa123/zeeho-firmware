// 功能：Value：比较两个值是否相等。
// 名称：operator==
// 地址：0x17961c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

bool __thiscall Json::Value::operator==(Value *this,Value *param_1)

{
  bool bVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  size_t *psVar4;
  size_t *__s1;
  _Rb_tree_node_base *p_Var5;
  size_t *__s;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  if (this[8] != param_1[8]) {
    return false;
  }
  switch(this[8]) {
  case (Value)0x1:
  case (Value)0x2:
    if (*(int *)(this + 4) == *(int *)(param_1 + 4) && *(int *)this == *(int *)param_1) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    break;
  case (Value)0x3:
    bVar1 = *(double *)this == *(double *)param_1;
    break;
  case (Value)0x4:
    psVar4 = *(size_t **)this;
    __s = *(size_t **)param_1;
    if ((psVar4 == (size_t *)0x0) || (__s == (size_t *)0x0)) {
      bVar1 = psVar4 == __s;
    }
    else {
      if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
        __s1 = psVar4 + 1;
        __n = *psVar4;
      }
      else {
        __n = strlen((char *)psVar4);
        __s1 = psVar4;
      }
      if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
        psVar4 = __s + 1;
        sVar2 = *__s;
      }
      else {
        sVar2 = strlen((char *)__s);
        psVar4 = __s;
      }
      if (__n != sVar2) {
        return false;
      }
      if (psVar4 == (size_t *)0x0 || __s1 == (size_t *)0x0) {
        FUN_00178d48((string *)local_28,"assert json failed");
        throwLogicError((string *)local_28);
        if (local_28[0] != auStack_20) {
          operator_delete(local_28[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      iVar7 = memcmp(__s1,psVar4,__n);
      bVar1 = iVar7 == 0;
    }
    break;
  case (Value)0x5:
    bVar1 = *this == *param_1;
    break;
  case (Value)0x6:
  case (Value)0x7:
    iVar7 = *(int *)this;
    if (*(int *)(*(int *)param_1 + 0x14) != *(int *)(iVar7 + 0x14)) {
      return false;
    }
    p_Var5 = *(_Rb_tree_node_base **)(iVar7 + 0xc);
    p_Var6 = *(_Rb_tree_node_base **)(*(int *)param_1 + 0xc);
    while (p_Var5 != (_Rb_tree_node_base *)(iVar7 + 4)) {
      iVar3 = CZString::operator==((CZString *)(p_Var5 + 0x10),(CZString *)(p_Var6 + 0x10));
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = operator==((Value *)(p_Var5 + 0x18),(Value *)(p_Var6 + 0x18));
      if (iVar3 == 0) {
        return false;
      }
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
    }
  case (Value)0x0:
    bVar1 = true;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("false","src/json_value.cpp",0x27c,
                  "bool Json::Value::operator==(const Json::Value&) const");
  }
  return bVar1;
}
