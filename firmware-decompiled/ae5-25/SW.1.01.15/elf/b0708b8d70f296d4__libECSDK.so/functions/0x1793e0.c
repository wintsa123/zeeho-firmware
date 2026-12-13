// 功能：Value：比较两个值的先后次序。
// 名称：operator<
// 地址：0x1793e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

uint __thiscall Json::Value::operator<(Value *this,Value *param_1)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  uint *__s;
  _Rb_tree_node_base *p_Var8;
  uint *puVar9;
  uint *__s1;
  CZString *this_00;
  CZString *this_01;
  bool bVar10;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  uVar5 = (uint)(byte)this[8] - (uint)(byte)param_1[8];
  if (uVar5 == 0) {
    switch((uint)(byte)this[8]) {
    case 0:
      return 0;
    case 1:
      iVar6 = *(int *)(this + 4);
      iVar4 = *(int *)(param_1 + 4);
      uVar5 = (uint)((int)((iVar6 - iVar4) - (uint)(*(uint *)this < *(uint *)param_1)) < 0 !=
                    (SBORROW4(iVar6,iVar4) !=
                    SBORROW4(iVar6 - iVar4,(uint)(*(uint *)this < *(uint *)param_1))));
      break;
    case 2:
      bVar10 = *(uint *)(param_1 + 4) <= *(uint *)(this + 4);
      if (*(uint *)(this + 4) == *(uint *)(param_1 + 4)) {
        bVar10 = *(uint *)param_1 <= *(uint *)this;
      }
      uVar5 = (uint)!bVar10;
      break;
    case 3:
      uVar5 = (uint)(*(double *)this < *(double *)param_1);
      break;
    case 4:
      puVar9 = *(uint **)this;
      __s = *(uint **)param_1;
      if ((puVar9 == (uint *)0x0) || (__s == (uint *)0x0)) {
        uVar5 = (uint)(__s != (uint *)0x0);
      }
      else {
        if ((int)((uint)(byte)this[9] << 0x1f) < 0) {
          __s1 = puVar9 + 1;
          sVar1 = *puVar9;
        }
        else {
          sVar1 = strlen((char *)puVar9);
          __s1 = puVar9;
        }
        if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
          puVar9 = __s + 1;
          sVar2 = *__s;
        }
        else {
          sVar2 = strlen((char *)__s);
          puVar9 = __s;
        }
        uVar5 = sVar2;
        if (sVar1 <= sVar2) {
          uVar5 = sVar1;
        }
        if (puVar9 == (uint *)0x0 || __s1 == (uint *)0x0) {
          FUN_00178d48((string *)local_38,"assert json failed");
          throwLogicError((string *)local_38);
          if (local_38[0] != auStack_30) {
            operator_delete(local_38[0]);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        iVar4 = memcmp(__s1,puVar9,uVar5);
        if (iVar4 < 0) {
          return 1;
        }
        uVar5 = 0;
        if (iVar4 == 0) {
          if (sVar1 < sVar2) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
        }
      }
      break;
    case 5:
      uVar5 = (uint)((byte)*this < (byte)*param_1);
      break;
    case 6:
    case 7:
      iVar6 = *(int *)this;
      iVar4 = *(int *)param_1;
      uVar5 = *(int *)(iVar6 + 0x14) - *(int *)(iVar4 + 0x14);
      if (uVar5 == 0) {
        p_Var8 = *(_Rb_tree_node_base **)(iVar6 + 0xc);
        p_Var7 = *(_Rb_tree_node_base **)(iVar4 + 0xc);
        while (p_Var8 != (_Rb_tree_node_base *)(iVar6 + 4)) {
          if (p_Var7 == (_Rb_tree_node_base *)(iVar4 + 4)) {
            return 0;
          }
          this_00 = (CZString *)(p_Var8 + 0x10);
          this_01 = (CZString *)(p_Var7 + 0x10);
          iVar3 = CZString::operator<(this_00,this_01);
          if (iVar3 != 0) {
            return 1;
          }
          iVar3 = CZString::operator<(this_01,this_00);
          if ((iVar3 == 0) &&
             (iVar3 = operator<((Value *)(p_Var8 + 0x18),(Value *)(p_Var7 + 0x18)), iVar3 != 0)) {
            return 1;
          }
          iVar3 = CZString::operator<(this_01,this_00);
          if (iVar3 != 0) {
            return 0;
          }
          iVar3 = CZString::operator<(this_00,this_01);
          if ((iVar3 == 0) &&
             (iVar3 = operator<((Value *)(p_Var7 + 0x18),(Value *)(p_Var8 + 0x18)), iVar3 != 0)) {
            return 0;
          }
          p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8);
          p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var7);
        }
        uVar5 = (uint)((_Rb_tree_node_base *)(iVar4 + 4) != p_Var7);
      }
      else {
        uVar5 = uVar5 >> 0x1f;
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      __assert_fail("false","src/json_value.cpp",0x249,
                    "bool Json::Value::operator<(const Json::Value&) const");
    }
  }
  else {
    uVar5 = uVar5 >> 0x1f;
  }
  return uVar5;
}
