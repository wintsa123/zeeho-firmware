// 功能：实现 xmlXPathNodeSetCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_00059b1a、FUN_00059e30，使用字符串 "creating nodeset "，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNodeSetCreate
// 地址：0x5b70c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathNodeSetCreate
                (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  int iVar4;
  int iVar5;

  piVar1 = (int *)(*xmlMalloc)(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_00059b1a("creating nodeset\n");
  }
  else {
    piVar1[0] = 0;
    piVar1[1] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
      piVar1[2] = (int)puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00059b1a("creating nodeset\n");
        (*xmlFree)(piVar1);
        piVar1 = (int *)0x0;
      }
      else {
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar2 = 0;
        puVar2[1] = uVar3;
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = uVar3;
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[8] = 0;
        puVar2[9] = uVar3;
        piVar1[1] = 10;
        iVar5 = piVar1[2];
        iVar4 = *piVar1;
        if (param_1[1] == 0x12) {
          uVar3 = *param_1;
          *piVar1 = iVar4 + 1;
          uVar3 = FUN_00059e30(uVar3,param_1,extraout_r2,iVar4 + 1,param_4);
          *(undefined4 *)(iVar5 + iVar4 * 4) = uVar3;
        }
        else {
          *piVar1 = iVar4 + 1;
          *(undefined4 **)(iVar5 + iVar4 * 4) = param_1;
        }
      }
    }
  }
  return piVar1;
}
