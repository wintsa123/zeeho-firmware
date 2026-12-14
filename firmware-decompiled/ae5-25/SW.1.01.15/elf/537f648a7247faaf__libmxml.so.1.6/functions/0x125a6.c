// 功能：实现 mxmlElementGetAttr：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mxmlElementGetAttr
// 地址：0x125a6
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlElementGetAttr(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)param_1[8];
    for (iVar3 = param_1[7]; 0 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = strcmp((char *)*puVar2,param_2);
      if (iVar1 == 0) {
        return puVar2[1];
      }
      puVar2 = puVar2 + 2;
    }
  }
  return 0;
}
