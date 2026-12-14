// 功能：实现 RemoveFromList：清理、释放相关资源或注销对象；操作全局量 LAB_00157ec4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：RemoveFromList
// 地址：0x157e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 RemoveFromList(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = param_1[2];
  if (iVar1 != param_2) {
    while( true ) {
      iVar2 = *(int *)(iVar1 + iVar3);
      if (iVar2 == 0) {
        return 0;
      }
      if (param_2 == iVar2) break;
      iVar1 = iVar2;
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + iVar3) = *(undefined4 *)(param_2 + iVar3);
      iVar3 = param_1[2];
      goto LAB_00157ec4;
    }
  }
  iVar1 = 0;
  *param_1 = *(int *)(param_2 + iVar3);
LAB_00157ec4:
  if (param_1[1] == param_2) {
    param_1[1] = iVar1;
  }
  *(undefined4 *)(iVar3 + param_2) = 0;
  return 1;
}
