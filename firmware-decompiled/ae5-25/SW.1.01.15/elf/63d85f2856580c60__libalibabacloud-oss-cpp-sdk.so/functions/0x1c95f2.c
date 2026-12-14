// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb6fe、FUN_001c954a、FUN_001c98d8、FUN_001c713e、FUN_001cb4ee，操作全局量 LAB_001c965a，根据条件分支处理。
// 名称：FUN_001c95f2
// 地址：0x1c95f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *
FUN_001c95f2(pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *param_1,undefined4 param_2,
            undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  _Rb_tree_node_base **pp_Var8;
  int *piVar9;
  _Rb_tree_node_base **pp_Var10;
  undefined4 local_3c;
  undefined4 local_38;
  pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_14 [2];

  local_3c = param_3;
  local_38 = param_2;
  local_34 = param_1;
  p_Var3 = (_Rb_tree_node_base *)FUN_001cb6fe(&local_3c);
  local_28 = p_Var3;
  p_Var4 = (_Rb_tree_node_base *)FUN_001c954a(local_38);
  uVar2 = local_38;
  if (p_Var3 != p_Var4) {
    uVar7 = FUN_001c98d8(local_28);
    iVar5 = FUN_001c713e(uVar2,param_4,uVar7);
    p_Var3 = local_28;
    uVar2 = local_38;
    if (iVar5 != 0) {
      local_2c = local_28;
      piVar9 = (int *)FUN_001cb4ee(local_38);
      uVar2 = local_38;
      if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
        pp_Var8 = (_Rb_tree_node_base **)FUN_001cb4ee(local_38);
        pp_Var10 = (_Rb_tree_node_base **)FUN_001cb4ee(local_38);
        std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,pp_Var8,pp_Var10);
        return local_34;
      }
      puVar6 = (undefined4 *)FUN_001c4d6a(&local_2c);
      uVar7 = FUN_001c98d8(*puVar6);
      iVar5 = FUN_001c713e(uVar2,uVar7,param_4);
      if (iVar5 == 0) {
        FUN_001cb720(local_34,local_38,param_4);
        return local_34;
      }
      iVar5 = FUN_001c919c(local_2c);
      if (iVar5 == 0) {
        local_20 = (_Rb_tree_node_base *)0x0;
        std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
        pair<std::_Rb_tree_node_base*&,true>(local_34,&local_20,&local_2c);
        return local_34;
      }
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,&local_28,&local_28);
      return local_34;
    }
    uVar7 = FUN_001c98d8(local_28);
    iVar5 = FUN_001c713e(uVar2,uVar7,param_4);
    p_Var3 = local_28;
    if (iVar5 == 0) {
      local_14[0] = (_Rb_tree_node_base *)0x0;
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>(local_34,&local_28,local_14);
      return local_34;
    }
    local_30 = local_28;
    piVar9 = (int *)FUN_001cb51e(local_38);
    uVar2 = local_38;
    if (p_Var3 == (_Rb_tree_node_base *)*piVar9) {
      local_1c = (_Rb_tree_node_base *)0x0;
      pp_Var8 = (_Rb_tree_node_base **)FUN_001cb51e(local_38);
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>(local_34,&local_1c,pp_Var8);
      return local_34;
    }
    puVar6 = (undefined4 *)FUN_001c4d48(&local_30);
    uVar7 = FUN_001c98d8(*puVar6);
    iVar5 = FUN_001c713e(uVar2,param_4,uVar7);
    if (iVar5 == 0) {
      FUN_001cb720(local_34,local_38,param_4);
      return local_34;
    }
    iVar5 = FUN_001c919c(local_28);
    if (iVar5 == 0) {
      local_18 = (_Rb_tree_node_base *)0x0;
      std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
      pair<std::_Rb_tree_node_base*&,true>(local_34,&local_18,&local_28);
      return local_34;
    }
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(local_34,&local_30,&local_30);
    return local_34;
  }
  iVar5 = FUN_001c6e1e(local_38);
  uVar2 = local_38;
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)FUN_001cb51e(local_38);
    uVar7 = FUN_001c98d8(*puVar6);
    iVar5 = FUN_001c713e(uVar2,uVar7,param_4);
    if (iVar5 != 0) {
      bVar1 = true;
      goto LAB_001c965a;
    }
  }
  bVar1 = false;
LAB_001c965a:
  if (bVar1) {
    local_24 = (_Rb_tree_node_base *)0x0;
    pp_Var8 = (_Rb_tree_node_base **)FUN_001cb51e(local_38);
    std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
    pair<std::_Rb_tree_node_base*&,true>(local_34,&local_24,pp_Var8);
  }
  else {
    FUN_001cb720(local_34,local_38,param_4);
  }
  return local_34;
}
