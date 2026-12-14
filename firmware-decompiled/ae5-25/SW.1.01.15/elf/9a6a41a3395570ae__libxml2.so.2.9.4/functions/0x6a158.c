// 功能：实现 xmlXPathNodeSetContains：设置、写入或发送数据；调用 xmlStrEqual，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathNodeSetContains
// 地址：0x6a158
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNodeSetContains(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  if (param_1 != (int *)0x0 && param_2 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_2[1] == 0x12) {
      iVar4 = 0;
      if (0 < iVar1) {
        do {
          piVar3 = *(int **)(param_1[2] + iVar4 * 4);
          if (piVar3[1] == 0x12) {
            if (param_2 == piVar3) {
              return 1;
            }
            if ((*param_2 != 0) && (*param_2 == *piVar3)) {
              iVar1 = xmlStrEqual(param_2[3],piVar3[3]);
              if (iVar1 != 0) {
                return 1;
              }
              iVar1 = *param_1;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
      }
    }
    else if (0 < iVar1) {
      puVar2 = (undefined4 *)(param_1[2] + -4);
      iVar4 = 0;
      do {
        puVar2 = puVar2 + 1;
        iVar4 = iVar4 + 1;
        if ((int *)*puVar2 == param_2) {
          return 1;
        }
      } while (iVar1 != iVar4);
    }
  }
  return 0;
}
