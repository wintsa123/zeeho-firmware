// 功能：实现 xmlShellList：处理相关业务逻辑；调用 FUN_00063254、xmlLsOneNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlShellList
// 地址：0x64648
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellList(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    FUN_00063254();
  }
  else {
    uVar1 = *(uint *)(param_3 + 4);
    if ((uVar1 & 0xfffffffb) == 9) {
      iVar2 = *(int *)(param_3 + 0xc);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else if ((uVar1 == 0x12) || (iVar2 = *(int *)(param_3 + 0xc), iVar2 == 0)) {
      xmlLsOneNode(*(undefined4 *)(param_1 + 0x14),param_3,param_3,uVar1,param_4);
      return 0;
    }
    do {
      xmlLsOneNode(*(undefined4 *)(param_1 + 0x14),iVar2);
      iVar2 = *(int *)(iVar2 + 0x18);
    } while (iVar2 != 0);
  }
  return 0;
}
