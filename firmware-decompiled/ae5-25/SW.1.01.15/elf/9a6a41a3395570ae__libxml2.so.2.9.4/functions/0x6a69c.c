// 功能：实现 xmlXPathNodeSetDel：设置、写入或发送数据；调用 xmlXPathNodeSetFreeNs，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNodeSetDel
// 地址：0x6a69c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetDel(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  if ((param_2 != 0 && param_1 != (int *)0x0) && (iVar7 = *param_1, 0 < iVar7)) {
    iVar1 = param_1[2];
    piVar3 = (int *)(iVar1 + -4);
    iVar4 = 0;
    do {
      piVar3 = piVar3 + 1;
      if (param_2 == *piVar3) {
        if (*(int *)(param_2 + 4) == 0x12) {
          xmlXPathNodeSetFreeNs(param_2);
          iVar7 = *param_1;
          iVar1 = param_1[2];
        }
        iVar2 = iVar7 + -1;
        *param_1 = iVar2;
        if (iVar4 < iVar2) {
          puVar5 = (undefined4 *)(iVar1 + iVar4 * 4);
          do {
            puVar6 = puVar5 + 1;
            *puVar5 = puVar5[1];
            puVar5 = puVar6;
          } while ((undefined4 *)(iVar1 + -4 + iVar7 * 4) != puVar6);
        }
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar7);
  }
  return;
}
