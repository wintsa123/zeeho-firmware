// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 Json::CharReaderBuilder::validate、Value::Value、_M_erase、FUN_001722a0、_M_insert_unique<std::__cxx11::string>，使用字符串 "collectComments"，并访问全局量 LAB_00173e0c，根据条件分支处理。
// 名称：validate
// 地址：0x173b6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::validate(Json::Value*) const */

bool __thiscall Json::CharReaderBuilder::validate(CharReaderBuilder *this,Value *param_1)

{
  int iVar1;
  Value *pVVar2;
  Value *pVVar3;
  int iVar4;
  uint uVar5;
  _Rb_tree_node *p_Var6;
  _Rb_tree_node *p_Var7;
  string *psVar8;
  uint uVar9;
  string *psVar10;
  uint uVar11;
  int iVar12;
  void *__s2;
  int iVar13;
  _Rb_tree_node *p_Var14;
  string *local_e8;
  string asStack_cc [8];
  string asStack_c4 [8];
  string asStack_bc [8];
  string asStack_b4 [8];
  string asStack_ac [8];
  string asStack_a4 [8];
  string asStack_9c [8];
  string asStack_94 [8];
  string asStack_8c [8];
  string asStack_84 [8];
  string *local_7c;
  string *local_78;
  Value aVStack_70 [24];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_58 [4];
  undefined4 local_54;
  _Rb_tree_node *local_50;
  _Rb_tree_node *local_4c;
  _Rb_tree_node *local_48;
  undefined4 local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  Value::Value(aVStack_70);
  if (param_1 == (Value *)0x0) {
    param_1 = aVStack_70;
  }
  local_54 = 0;
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_4c = (_Rb_tree_node *)&local_54;
  local_48 = (_Rb_tree_node *)&local_54;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_58,(_Rb_tree_node *)0x0);
  local_50 = (_Rb_tree_node *)0x0;
  local_44 = 0;
  local_4c = (_Rb_tree_node *)&local_54;
  local_48 = (_Rb_tree_node *)&local_54;
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"collectComments","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_84);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"allowComments","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_8c);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"strictRoot","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_94);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"allowDroppedNullPlaceholders","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_9c);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"allowNumericKeys","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_a4);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"allowSingleQuotes","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_ac);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"stackLimit","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_b4);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"failIfExtra","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_bc);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"rejectDupKeys","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_c4);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  local_40[0] = auStack_38;
  FUN_001722a0((Value *)local_40,"allowSpecialFloats","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(asStack_cc);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  Value::getMemberNames_abi_cxx11_();
  iVar4 = ((int)local_78 - (int)local_7c >> 3) * -0x55555555;
  if (iVar4 == 0) {
LAB_00173e0c:
    iVar4 = Value::size(param_1);
    if (local_7c != local_78) {
      psVar8 = local_7c + 8;
      psVar10 = local_7c;
      do {
        if (psVar8 != *(string **)(psVar8 + -8)) {
          operator_delete(*(string **)(psVar8 + -8));
        }
        psVar10 = psVar10 + 0x18;
        psVar8 = psVar8 + 0x18;
      } while (local_78 != psVar10);
      local_78 = local_7c;
    }
    if (local_78 != (string *)0x0) {
      operator_delete(local_78);
    }
    std::
    _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
    ::_M_erase(a_Stack_58,local_50);
    Value::~Value(aVStack_70);
    return iVar4 == 0;
  }
  iVar12 = 0;
  iVar13 = 0;
  local_e8 = local_7c;
  if (local_50 == (_Rb_tree_node *)0x0) goto LAB_00173dd4;
  do {
    __s2 = *(void **)(local_7c + iVar12);
    uVar11 = *(uint *)(local_e8 + 4);
    p_Var6 = local_50;
    p_Var14 = (_Rb_tree_node *)&local_54;
    do {
      uVar9 = *(uint *)(p_Var6 + 0x14);
      uVar5 = uVar9;
      if (uVar11 <= uVar9) {
        uVar5 = uVar11;
      }
      if ((uVar5 == 0) || (iVar1 = memcmp(*(void **)(p_Var6 + 0x10),__s2,uVar5), iVar1 == 0)) {
        iVar1 = uVar9 - uVar11;
      }
      if (iVar1 < 0) {
        p_Var7 = *(_Rb_tree_node **)(p_Var6 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node **)(p_Var6 + 8);
        p_Var14 = p_Var6;
      }
      p_Var6 = p_Var7;
    } while (p_Var7 != (_Rb_tree_node *)0x0);
    if (p_Var14 == (_Rb_tree_node *)&local_54) goto LAB_00173dd4;
    uVar9 = *(uint *)(p_Var14 + 0x14);
    uVar5 = uVar11;
    if (uVar9 <= uVar11) {
      uVar5 = uVar9;
    }
    if ((uVar5 == 0) || (iVar1 = memcmp(__s2,*(void **)(p_Var14 + 0x10),uVar5), iVar1 == 0)) {
      iVar1 = uVar11 - uVar9;
    }
    if (iVar1 < 0) goto LAB_00173dd4;
    while( true ) {
      iVar13 = iVar13 + 1;
      if (iVar13 == iVar4) goto LAB_00173e0c;
      iVar12 = iVar12 + 0x18;
      local_e8 = local_7c + iVar12;
      if (local_50 != (_Rb_tree_node *)0x0) break;
LAB_00173dd4:
      pVVar2 = (Value *)Value::operator[](param_1,local_e8);
      pVVar3 = (Value *)Value::operator[]((Value *)(this + 8),local_e8);
      Value::Value((Value *)local_40,pVVar3);
      Value::operator=(pVVar2,(Value *)local_40);
      Value::~Value((Value *)local_40);
    }
  } while( true );
}
