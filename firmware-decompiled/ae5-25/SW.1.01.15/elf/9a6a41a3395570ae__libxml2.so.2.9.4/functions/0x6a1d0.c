// 功能：实现 xmlXPathNodeSetAddNs：设置、写入或发送数据；调用 xmlStrEqual、FUN_00067294、FUN_00067610，使用字符串 "growing nodeset "，并访问全局量 LAB_0006a23e，根据条件分支处理。
// 名称：xmlXPathNodeSetAddNs
// 地址：0x6a1d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNodeSetAddNs(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (((param_1 == (int *)0x0 || (param_3 == 0 || param_2 == 0)) || (*(int *)(param_3 + 4) != 0x12))
     || (*(int *)(param_2 + 4) != 1)) {
    return 0xffffffff;
  }
  iVar5 = *param_1;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      while (((piVar3 = *(int **)(param_1[2] + iVar4 * 4), piVar3 != (int *)0x0 &&
              (piVar3[1] == 0x12)) && (param_2 == *piVar3))) {
        iVar5 = xmlStrEqual(*(undefined4 *)(param_3 + 0xc),piVar3[3]);
        if (iVar5 != 0) {
          return 0;
        }
        iVar5 = *param_1;
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) goto LAB_0006a23e;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
LAB_0006a23e:
  if (param_1[1] == 0) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
    param_1[2] = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
LAB_0006a2be:
      FUN_00067294("growing nodeset\n");
      return 0xffffffff;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[8] = 0;
    puVar2[9] = uVar1;
    param_1[1] = 10;
    iVar4 = param_1[2];
    iVar5 = *param_1;
  }
  else if (param_1[1] == iVar5) {
    if (9999999 < iVar5) {
      FUN_00067294("growing nodeset hit limit\n");
      return 0xffffffff;
    }
    iVar4 = (*xmlRealloc)(param_1[2],iVar5 << 3);
    if (iVar4 == 0) goto LAB_0006a2be;
    iVar5 = *param_1;
    param_1[2] = iVar4;
    param_1[1] = param_1[1] << 1;
  }
  else {
    iVar4 = param_1[2];
  }
  *param_1 = iVar5 + 1;
  uVar1 = FUN_00067610(param_2,param_3);
  *(undefined4 *)(iVar4 + iVar5 * 4) = uVar1;
  return 0;
}
