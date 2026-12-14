// 功能：实现 xmlXPathNodeSetAdd：设置、写入或发送数据；调用 FUN_00059b1a、FUN_00059e30，使用字符串 "growing nodeset "，并访问全局量 LAB_0005bb40，根据条件分支处理。
// 名称：xmlXPathNodeSetAdd
// 地址：0x5bb14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeSetAdd(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    iVar3 = *param_1;
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      if (param_2 == *(undefined4 **)(param_1[2] + iVar4 * 4)) {
        return;
      }
    }
    if (param_1[1] == 0) {
      puVar1 = (undefined4 *)(*xmlMalloc)(0x28);
      param_1[2] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
LAB_0005bb40:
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
      iVar3 = (*xmlRealloc)(param_1[2],iVar3 << 3);
      if (iVar3 == 0) goto LAB_0005bb40;
      param_1[2] = iVar3;
    }
    iVar3 = *param_1;
    iVar4 = param_1[2];
    if (param_2[1] == 0x12) {
      uVar2 = *param_2;
      *param_1 = iVar3 + 1;
      uVar2 = FUN_00059e30(uVar2,param_2);
      *(undefined4 *)(iVar4 + iVar3 * 4) = uVar2;
    }
    else {
      *param_1 = iVar3 + 1;
      *(undefined4 **)(iVar4 + iVar3 * 4) = param_2;
    }
  }
  return;
}
