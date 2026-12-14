// 功能：实现 htmlAutoCloseTag：清理、释放相关资源或注销对象；调用 xmlStrEqual、FUN_0005be28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：htmlAutoCloseTag
// 地址：0x5d8b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlAutoCloseTag(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    return 1;
  }
  iVar1 = xmlStrEqual(param_2,*(undefined4 *)(param_3 + 8));
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0005be28(*(undefined4 *)(param_3 + 8),param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_3 + 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = htmlAutoCloseTag(param_1,param_2,iVar1);
    while (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = htmlAutoCloseTag(param_1,param_2,iVar1);
    }
  }
  return 1;
}
