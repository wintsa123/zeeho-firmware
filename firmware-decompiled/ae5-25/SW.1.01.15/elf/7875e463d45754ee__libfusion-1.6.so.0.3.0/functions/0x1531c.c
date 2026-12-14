// 功能：实现 fusion_object_has_access：检查条件或比较数据并返回判断结果；调用 strlen、strncmp、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fusion_object_has_access
// 地址：0x1531c
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_object_has_access(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x98);
  if (0 < iVar5) {
    iVar3 = 0;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x94) + -4);
    do {
      puVar4 = puVar4 + 1;
      __s = (char *)*puVar4;
      iVar3 = iVar3 + 1;
      if (__s == (char *)0x0) {
        return 0x192fa3af;
      }
      sVar1 = strlen(__s);
      if (__s[sVar1 - 1] == '*') {
        iVar2 = strncmp(__s,param_2,sVar1 - 1);
      }
      else {
        iVar2 = strcmp(__s,param_2);
      }
      if (iVar2 == 0) {
        return 0;
      }
    } while (iVar3 != iVar5);
  }
  return 0x192fa3af;
}
