// 功能：实现 xmlXPtrLocationSetAdd：设置、写入或发送数据；调用 xmlXPathFreeObject、FUN_00063bbe，使用字符串 "adding location to set"，并访问全局量 LAB_0006425e，根据条件分支处理。
// 名称：xmlXPtrLocationSetAdd
// 地址：0x64230
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrLocationSetAdd(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    iVar3 = *param_1;
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      piVar5 = *(int **)(param_1[2] + iVar4 * 4);
      if ((param_2 == piVar5) ||
         ((((piVar5 != (int *)0x0 && (*piVar5 == *param_2)) && (*piVar5 == 6)) &&
          (((piVar5[7] == param_2[7] && (piVar5[8] == param_2[8])) &&
           ((piVar5[9] == param_2[9] && (piVar5[10] == param_2[10])))))))) {
        xmlXPathFreeObject(param_2,iVar3,iVar4,param_4);
        return;
      }
    }
    if (param_1[1] == 0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
      param_1[2] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0006425e:
        FUN_00063bbe("adding location to set");
        return;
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
    }
    else if (iVar3 == param_1[1]) {
      param_1[1] = iVar3 << 1;
      iVar3 = (*xmlRealloc)(param_1[2],iVar3 << 3);
      if (iVar3 == 0) goto LAB_0006425e;
      param_1[2] = iVar3;
    }
    iVar3 = *param_1;
    *param_1 = iVar3 + 1;
    *(int **)(param_1[2] + iVar3 * 4) = param_2;
  }
  return;
}
