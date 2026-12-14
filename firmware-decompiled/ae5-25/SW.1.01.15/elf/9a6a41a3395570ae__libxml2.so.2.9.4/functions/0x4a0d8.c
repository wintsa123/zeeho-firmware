// 功能：实现 xmlRemoveProp：清理、释放相关资源或注销对象；调用 xmlFreeProp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRemoveProp
// 地址：0x4a0d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlRemoveProp(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x14), iVar2 == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar2 + 0x2c);
  if (param_1 == iVar3) {
    iVar1 = *(int *)(iVar3 + 0x18);
    *(int *)(iVar2 + 0x2c) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    xmlFreeProp(iVar3);
    return 0;
  }
  do {
    iVar2 = iVar3;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(iVar2 + 0x18);
  } while (*(int *)(iVar2 + 0x18) != param_1);
  iVar3 = *(int *)(param_1 + 0x18);
  *(int *)(iVar2 + 0x18) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x1c) = iVar2;
  }
  xmlFreeProp();
  return 0;
}
