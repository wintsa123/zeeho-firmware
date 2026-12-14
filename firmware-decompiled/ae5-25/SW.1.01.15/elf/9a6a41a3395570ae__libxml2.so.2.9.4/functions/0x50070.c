// 功能：实现 xmlListClear：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。
// 名称：xmlListClear
// 地址：0x50070
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListClear(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if ((param_1 != (int *)0x0) && (piVar3 = *(int **)*param_1, (int *)*param_1 != piVar3)) {
    do {
      pcVar1 = (code *)param_1[1];
      piVar2 = (int *)piVar3[1];
      piVar4 = (int *)*piVar3;
      *piVar2 = (int)piVar4;
      piVar4[1] = (int)piVar2;
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3);
      }
      (*xmlFree)(piVar3);
      piVar3 = piVar4;
    } while ((int *)*param_1 != piVar4);
  }
  return;
}
