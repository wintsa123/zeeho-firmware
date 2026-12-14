// 功能：实现 xmlAllocParserInputBuffer：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、__xmlDefaultBufferSize、xmlBufCreateSize、xmlBufSetAllocationScheme、xmlGetCharEncodingHandler，使用字符串 "creating input buffer"，根据条件分支处理，返回处理结果。
// 名称：xmlAllocParserInputBuffer
// 地址：0x512d4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlAllocParserInputBuffer(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(8,2,0,0,"creating input buffer");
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
    iVar3 = xmlBufCreateSize(*piVar2 << 1);
    puVar1[4] = iVar3;
    if (iVar3 == 0) {
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    xmlBufSetAllocationScheme(iVar3,0);
    iVar3 = xmlGetCharEncodingHandler(param_1);
    puVar1[3] = iVar3;
    if (iVar3 == 0) {
      puVar1[5] = 0;
    }
    else {
      piVar2 = (int *)__xmlDefaultBufferSize();
      uVar4 = xmlBufCreateSize(*piVar2 << 1);
      puVar1[5] = uVar4;
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[8] = 0;
    puVar1[6] = 0xffffffff;
  }
  return puVar1;
}
