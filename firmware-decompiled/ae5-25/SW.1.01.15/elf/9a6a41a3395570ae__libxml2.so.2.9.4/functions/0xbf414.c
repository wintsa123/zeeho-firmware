// 功能：实现 xmlPatternGetStreamCtxt：查询、读取或获取所需数据；操作全局量 LAB_000bf49c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlPatternGetStreamCtxt
// 地址：0xbf414
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlPatternGetStreamCtxt(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 0x20), iVar6 != 0)) {
    piVar5 = (int *)0x0;
    iVar7 = 0;
    iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    do {
      piVar3 = (int *)(*xmlMalloc)(0x20);
      if (piVar3 == (int *)0x0) {
LAB_000bf49c:
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
        break;
      }
      *piVar3 = iVar7;
      piVar3[1] = iVar8;
      piVar3[2] = iVar9;
      piVar3[3] = iVar10;
      pcVar2 = xmlMalloc;
      piVar3[4] = iVar7;
      piVar3[5] = iVar8;
      piVar3[6] = iVar9;
      piVar3[7] = iVar10;
      iVar4 = (*pcVar2)(0x20);
      piVar3[5] = iVar4;
      if (iVar4 == 0) {
        (*xmlFree)(piVar3);
        goto LAB_000bf49c;
      }
      piVar3[2] = 0;
      piVar3[4] = 0;
      piVar3[1] = iVar6;
      piVar3[3] = 4;
      piVar3[7] = -1;
      if (piVar5 == (int *)0x0) {
        piVar5 = piVar3;
      }
      else {
        *piVar3 = *piVar5;
        *piVar5 = (int)piVar3;
      }
      piVar1 = (int *)(param_1 + 0x10);
      param_1 = *(int *)(param_1 + 8);
      piVar3[6] = *piVar1;
      if (param_1 == 0) {
        return piVar5;
      }
      iVar6 = *(int *)(param_1 + 0x20);
    } while (iVar6 != 0);
    do {
      piVar3 = (int *)*piVar5;
      if (piVar5[5] != 0) {
        (*xmlFree)();
      }
      (*xmlFree)(piVar5);
      piVar5 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return (int *)0x0;
}
