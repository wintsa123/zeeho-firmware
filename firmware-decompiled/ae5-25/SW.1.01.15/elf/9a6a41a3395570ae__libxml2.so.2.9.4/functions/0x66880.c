// 功能：实现 xmlXPathNextAttribute：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathNextAttribute
// 地址：0x66880
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextAttribute(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    iVar2 = piVar1[1];
    if ((iVar2 == 0) || (*(int *)(iVar2 + 4) != 1)) {
      return 0;
    }
    if (param_2 != 0) {
      return *(undefined4 *)(param_2 + 0x18);
    }
    if (iVar2 != *piVar1) {
      return *(undefined4 *)(iVar2 + 0x2c);
    }
  }
  return 0;
}
