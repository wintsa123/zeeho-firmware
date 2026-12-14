// 功能：实现 xmlXPathNextAttribute：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathNextAttribute
// 地址：0x59502
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextAttribute(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = piVar2[1];
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 1) {
        return 0;
      }
      if (param_2 != 0) {
        return *(undefined4 *)(param_2 + 0x18);
      }
      if (iVar1 != *piVar2) {
        return *(undefined4 *)(iVar1 + 0x2c);
      }
    }
  }
  return 0;
}
