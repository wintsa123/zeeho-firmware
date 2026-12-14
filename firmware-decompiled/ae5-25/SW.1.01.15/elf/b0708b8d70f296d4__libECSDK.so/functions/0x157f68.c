// 功能：实现 DLLRemoveFromList：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：DLLRemoveFromList
// 地址：0x157f68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DLLRemoveFromList(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + param_1[3]);
  iVar1 = *(int *)(param_2 + param_1[2]);
  if (iVar2 == 0) {
    *param_1 = iVar1;
  }
  else {
    *(int *)(iVar2 + param_1[2]) = iVar1;
  }
  if (iVar1 == 0) {
    param_1[1] = iVar2;
  }
  else {
    *(int *)(iVar1 + param_1[3]) = iVar2;
  }
  *(undefined4 *)(param_2 + param_1[2]) = 0;
  *(undefined4 *)(param_2 + param_1[3]) = 0;
  return;
}
