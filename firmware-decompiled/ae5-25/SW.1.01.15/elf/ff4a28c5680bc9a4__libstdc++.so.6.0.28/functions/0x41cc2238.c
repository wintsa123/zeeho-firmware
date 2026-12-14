// 功能：实现 __moneypunct_fill_cache<char,false>：处理相关业务逻辑；调用 std::__facet_shims::__moneypunct_fill_cache<char, false>、std::__facet_shims::__moneypunct_fill_cache<char,false>、operator_new__、__cxx11::string::copy、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：__moneypunct_fill_cache<char,false>
// 地址：0x41cc2238
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__moneypunct_fill_cache<char, false>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__moneypunct_cache<char, false>*) */

void std::__facet_shims::__moneypunct_fill_cache<char,false>
               (undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [20];

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  *(undefined1 *)(param_3 + 0x11) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  *(undefined1 *)(param_3 + 0x12) = uVar2;
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  iVar5 = *param_2;
  *(undefined1 *)(param_3 + 0x43) = 1;
  pcVar6 = *(code **)(iVar5 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x2c) = uVar3;
  (*pcVar6)((string *)&local_38,param_2);
  uVar1 = local_34;
  pcVar4 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar4,uVar1,0);
  *(char **)(param_3 + 8) = pcVar4;
  *(uint *)(param_3 + 0xc) = uVar1;
  pcVar4[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x14))((string *)&local_38,param_2);
  uVar1 = local_34;
  pcVar4 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar4,uVar1,0);
  *(char **)(param_3 + 0x14) = pcVar4;
  *(uint *)(param_3 + 0x18) = uVar1;
  pcVar4[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x18))((string *)&local_38,param_2);
  uVar1 = local_34;
  pcVar4 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar4,uVar1,0);
  *(char **)(param_3 + 0x1c) = pcVar4;
  *(uint *)(param_3 + 0x20) = uVar1;
  pcVar4[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x1c))((string *)&local_38,param_2);
  pcVar4 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar4,local_34,0);
  *(char **)(param_3 + 0x24) = pcVar4;
  *(uint *)(param_3 + 0x28) = local_34;
  pcVar4[local_34] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  local_38 = (undefined1 *)(**(code **)(*param_2 + 0x24))(param_2);
  *(undefined1 **)(param_3 + 0x30) = local_38;
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined4 *)(param_3 + 0x34) = uVar3;
  return;
}
