// 功能：实现 htmlAutoCloseTag：清理、释放相关资源或注销对象；调用 xmlStrEqual、FUN_00052488，操作全局量 LAB_00052a26，根据条件分支处理，包含循环遍历。
// 名称：htmlAutoCloseTag
// 地址：0x52a1c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 htmlAutoCloseTag(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
LAB_00052a26:
    uVar1 = 1;
  }
  else {
    iVar2 = xmlStrEqual(param_2,*(undefined4 *)(param_3 + 8));
    if (iVar2 == 0) {
      iVar2 = FUN_00052488(*(undefined4 *)(param_3 + 8),param_2);
      if (iVar2 != 0) goto LAB_00052a26;
      for (iVar2 = *(int *)(param_3 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        iVar3 = htmlAutoCloseTag(param_1,param_2,iVar2);
        if (iVar3 != 0) goto LAB_00052a26;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
