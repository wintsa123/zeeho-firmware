// 功能：功能未能确认；可见对 xmlXPtrNewCollapsedRange、xmlXPtrLocationSetCreate 的调用。
// 名称：xmlXPtrNewLocationSetNodes
// 地址：0x746d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewLocationSetNodes(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00073d9c("allocating locationset");
  }
  else {
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[1] = 0;
    puVar3[2] = uVar4;
    puVar3[3] = uVar1;
    puVar3[4] = uVar2;
    puVar3[5] = 0;
    puVar3[6] = uVar4;
    puVar3[7] = uVar1;
    puVar3[8] = uVar2;
    puVar3[8] = 0;
    puVar3[9] = uVar4;
    puVar3[10] = uVar1;
    puVar3[0xb] = uVar2;
    *puVar3 = 7;
    if (param_2 == 0) {
      xmlXPtrNewCollapsedRange(param_1);
      uVar4 = xmlXPtrLocationSetCreate();
      puVar3[7] = uVar4;
      return puVar3;
    }
    xmlXPtrNewRangeNodes(param_1,param_2);
    uVar4 = xmlXPtrLocationSetCreate();
    puVar3[7] = uVar4;
  }
  return puVar3;
}
