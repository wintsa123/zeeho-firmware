// 功能：实现 xmlParserInputBufferCreateStatic：初始化、分配或创建对象并建立所需关联；调用 FUN_00047966、xmlBufferCreateStatic、xmlGetCharEncodingHandler、__xmlDefaultBufferSize、xmlBufferCreateSize，使用字符串 "creating input buffer"，根据条件分支处理，返回处理结果。
// 名称：xmlParserInputBufferCreateStatic
// 地址：0x48830
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlParserInputBufferCreateStatic(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (0 < param_2) {
    if (param_1 == 0) {
      return (int *)0x0;
    }
    piVar1 = (int *)(*xmlMalloc)(0x24);
    if (piVar1 == (int *)0x0) {
      FUN_00047966("creating input buffer");
      return (int *)0x0;
    }
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *piVar1 = 0;
    piVar1[1] = iVar2;
    piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[4] = 0;
    piVar1[5] = iVar2;
    piVar1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[7] = 0;
    piVar1[8] = iVar2;
    iVar2 = xmlBufferCreateStatic(param_1,param_2);
    piVar1[4] = iVar2;
    if (iVar2 != 0) {
      iVar3 = xmlGetCharEncodingHandler(param_3);
      piVar1[3] = iVar3;
      iVar2 = 0;
      if (iVar3 != 0) {
        piVar4 = (int *)__xmlDefaultBufferSize();
        iVar2 = xmlBufferCreateSize(*piVar4 << 1);
      }
      piVar1[5] = iVar2;
      piVar1[6] = -1;
      *piVar1 = param_1;
      piVar1[1] = 0;
      piVar1[2] = 0;
      return piVar1;
    }
    (*xmlFree)(piVar1);
  }
  return (int *)0x0;
}
