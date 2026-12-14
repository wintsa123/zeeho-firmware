// 功能：实现 FT_Get_Module：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Get_Module
// 地址：0x19764
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int * FT_Get_Module(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int *piVar5;
  int iVar6;

  if (param_1 != 0 && param_2 != (char *)0x0) {
    iVar6 = *(int *)(param_1 + 0x10);
    puVar2 = (undefined4 *)(param_1 + 0x14);
    puVar3 = puVar2;
    if (puVar2 + iVar6 <= puVar2) {
      return (int *)0x0;
    }
    do {
      puVar4 = puVar3 + 1;
      piVar5 = (int *)*puVar3;
      iVar1 = strcmp(*(char **)(*piVar5 + 8),param_2);
      if (iVar1 == 0) {
        return piVar5;
      }
      puVar3 = puVar4;
    } while (puVar4 < puVar2 + iVar6);
  }
  return (int *)0x0;
}
