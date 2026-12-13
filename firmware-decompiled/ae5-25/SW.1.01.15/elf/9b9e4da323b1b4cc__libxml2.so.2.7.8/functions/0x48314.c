// 功能：功能未能确认；可见对 __xmlDefaultBufferSize、xmlBufferCreateSize 的调用。
// 名称：xmlAllocParserInputBuffer
// 地址：0x48314
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlAllocParserInputBuffer(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00047966("creating input buffer");
  }
  else {
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar1 = 0;
    puVar1[1] = uVar4;
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = uVar4;
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[7] = 0;
    puVar1[8] = uVar4;
    piVar2 = (int *)__xmlDefaultBufferSize();
    iVar3 = xmlBufferCreateSize(*piVar2 << 1);
    puVar1[4] = iVar3;
    if (iVar3 == 0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar3 = xmlGetCharEncodingHandler(param_1);
      puVar1[3] = iVar3;
      uVar4 = 0;
      if (iVar3 != 0) {
        piVar2 = (int *)__xmlDefaultBufferSize();
        uVar4 = xmlBufferCreateSize(*piVar2 << 1);
      }
      puVar1[5] = uVar4;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[6] = 0xffffffff;
      puVar1[8] = 0;
    }
  }
  return puVar1;
}
