// 功能：功能未能确认；可见对 operator_new__、__cxx11::string::copy 的调用。
// 名称：__numpunct_fill_cache<char>
// 地址：0x41cc1dc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__numpunct_fill_cache<char>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__numpunct_cache<char>*) */

void std::__facet_shims::__numpunct_fill_cache<char>(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [20];

  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  *(undefined1 *)(param_3 + 0x24) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc))(param_2);
  *(undefined1 *)(param_3 + 0x25) = uVar2;
  iVar4 = *param_2;
  *(undefined1 *)(param_3 + 100) = 1;
  *(undefined4 *)(param_3 + 8) = 0;
  pcVar5 = *(code **)(iVar4 + 0x10);
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  (*pcVar5)(&local_38,param_2);
  uVar1 = local_34;
  pcVar3 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar3,uVar1,0);
  *(char **)(param_3 + 8) = pcVar3;
  *(uint *)(param_3 + 0xc) = uVar1;
  pcVar3[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x14))(&local_38,param_2);
  uVar1 = local_34;
  pcVar3 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar3,uVar1,0);
  *(char **)(param_3 + 0x14) = pcVar3;
  *(uint *)(param_3 + 0x18) = uVar1;
  pcVar3[uVar1] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  (**(code **)(*param_2 + 0x18))(&local_38,param_2);
  pcVar3 = operator_new__(local_34 + 1);
  __cxx11::string::copy((string *)&local_38,pcVar3,local_34,0);
  *(char **)(param_3 + 0x1c) = pcVar3;
  *(uint *)(param_3 + 0x20) = local_34;
  pcVar3[local_34] = '\0';
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  return;
}
