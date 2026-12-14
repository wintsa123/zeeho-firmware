// 功能：实现 ecMap_destroy：清理、释放相关资源或注销对象；调用 FUN_0016f8cc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ecMap_destroy
// 地址：0x16f974
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecMap_destroy(undefined4 *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  int iVar4;

  __ptr = (void *)*param_1;
  iVar2 = param_1[1] + -1;
  iVar4 = iVar2 * 4;
  iVar3 = param_1[1];
  while (iVar1 = iVar2, iVar3 != 0) {
    iVar2 = *(int *)((int)__ptr + iVar4);
    if (iVar2 != 0) {
      do {
        iVar2 = *(int *)(iVar2 + 0x10);
        FUN_0016f8cc(param_1 + 3);
      } while (iVar2 != 0);
      __ptr = (void *)*param_1;
    }
    iVar4 = iVar4 + -4;
    iVar2 = iVar1 + -1;
    iVar3 = iVar1;
  }
  free(__ptr);
  free(param_1);
  return;
}
