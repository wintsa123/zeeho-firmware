// 功能：功能未能确认；可见对 fputs、xmlLsOneNode 的调用。
// 名称：xmlShellList
// 地址：0x57f06
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellList(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    if (param_3 == 0) {
      fputs("NULL\n",*(FILE **)(param_1 + 0x14));
    }
    else if ((*(uint *)(param_3 + 4) & 0xfffffffb) == 9) {
      for (iVar1 = *(int *)(param_3 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
LAB_00057f40:
        xmlLsOneNode(*(undefined4 *)(param_1 + 0x14),iVar1);
      }
    }
    else {
      if ((*(uint *)(param_3 + 4) != 0x12) && (iVar1 = *(int *)(param_3 + 0xc), iVar1 != 0))
      goto LAB_00057f40;
      xmlLsOneNode(*(undefined4 *)(param_1 + 0x14));
    }
  }
  return 0;
}
