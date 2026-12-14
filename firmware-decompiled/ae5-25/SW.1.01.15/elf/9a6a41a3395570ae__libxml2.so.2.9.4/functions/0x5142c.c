// 功能：实现 xmlAllocOutputBuffer：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlBufCreate、xmlBufGetAllocationScheme、xmlBufSetAllocationScheme、xmlBufCreateSize，使用字符串 "creating output buffer"，并访问全局量 LAB_00051494，根据条件分支处理。
// 名称：xmlAllocOutputBuffer
// 地址：0x5142c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlAllocOutputBuffer(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    __xmlSimpleError(8,2,0,0,"creating output buffer");
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = xmlBufCreate();
    puVar1[4] = iVar2;
    if (iVar2 == 0) {
LAB_00051494:
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    iVar2 = xmlBufGetAllocationScheme();
    if (iVar2 == 1) {
      xmlBufSetAllocationScheme(puVar1[4],0);
    }
    puVar1[3] = param_1;
    if (param_1 == 0) {
      puVar1[5] = 0;
    }
    else {
      iVar2 = xmlBufCreateSize(4000);
      puVar1[5] = iVar2;
      if (iVar2 == 0) goto LAB_00051494;
      xmlCharEncOutput(puVar1,1);
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[6] = 0;
  }
  return puVar1;
}
