// 功能：实现 xmlXPathNodeSetAddNs：设置、写入或发送数据；调用 xmlStrEqual、FUN_00059b1a、FUN_00059e30，使用字符串 "growing nodeset "，并访问全局量 LAB_0005ba86，根据条件分支处理。
// 名称：xmlXPathNodeSetAddNs
// 地址：0x5ba44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetAddNs(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if ((((param_1 != (int *)0x0) && (param_3 != 0)) && (param_2 != 0)) &&
     ((*(int *)(param_3 + 4) == 0x12 && (*(int *)(param_2 + 4) == 1)))) {
    for (iVar5 = 0; iVar3 = *param_1, iVar5 < iVar3; iVar5 = iVar5 + 1) {
      piVar4 = *(int **)(param_1[2] + iVar5 * 4);
      if (((piVar4 != (int *)0x0) && (piVar4[1] == 0x12)) &&
         ((param_2 == *piVar4 &&
          (iVar3 = xmlStrEqual(*(undefined4 *)(param_3 + 0xc),piVar4[3]), iVar3 != 0)))) {
        return;
      }
    }
    if (param_1[1] == 0) {
      puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
      param_1[2] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
LAB_0005ba86:
        FUN_00059b1a("growing nodeset\n");
        return;
      }
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar1 = 0;
      puVar1[1] = uVar2;
      puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[4] = 0;
      puVar1[5] = uVar2;
      puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[8] = 0;
      puVar1[9] = uVar2;
      param_1[1] = 10;
    }
    else if (iVar3 == param_1[1]) {
      param_1[1] = iVar3 << 1;
      iVar5 = (*xmlRealloc)(param_1[2],iVar3 << 3);
      if (iVar5 == 0) goto LAB_0005ba86;
      param_1[2] = iVar5;
    }
    iVar5 = *param_1;
    iVar3 = param_1[2];
    *param_1 = iVar5 + 1;
    uVar2 = FUN_00059e30(param_2,param_3);
    *(undefined4 *)(iVar3 + iVar5 * 4) = uVar2;
  }
  return;
}
