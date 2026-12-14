// 功能：实现 xmlGetNoNsProp：查询、读取或获取所需数据；调用 FUN_000474ec、xmlStrdup、xmlNodeListGetString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlGetNoNsProp
// 地址：0x4cb28
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlGetNoNsProp(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 4) != 1 || param_2 == 0) || (iVar1 = FUN_000474ec(), iVar1 == 0)) {
    return 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 4) != 2) {
    if (*(int *)(iVar1 + 4) == 0x10) {
      iVar1 = xmlStrdup(*(undefined4 *)(iVar1 + 0x30));
      return iVar1;
    }
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x18);
    if ((uVar3 == 0) && (uVar3 = *(int *)(iVar2 + 4) - 3, uVar3 < 2)) {
      iVar1 = xmlStrdup(*(undefined4 *)(iVar2 + 0x28));
      return iVar1;
    }
    iVar1 = xmlNodeListGetString(*(undefined4 *)(iVar1 + 0x20),iVar2,1,uVar3,param_4,unaff_lr);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = xmlStrdup("");
  return iVar1;
}
