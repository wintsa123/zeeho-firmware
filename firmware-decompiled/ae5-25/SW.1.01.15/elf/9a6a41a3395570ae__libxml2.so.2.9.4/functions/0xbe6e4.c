// 功能：实现 xmlFreeStreamCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。
// 名称：xmlFreeStreamCtxt
// 地址：0xbe6e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeStreamCtxt(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar1 = (int *)*param_1;
    if (param_1[5] != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(param_1);
    param_1 = piVar1;
  } while (piVar1 != (int *)0x0);
  return;
}
