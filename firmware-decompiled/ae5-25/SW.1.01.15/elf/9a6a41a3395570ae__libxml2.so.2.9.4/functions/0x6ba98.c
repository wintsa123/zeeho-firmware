// 功能：实现 xmlXPathNewString：初始化、分配或创建对象并建立所需关联；调用 FUN_00067294、xmlStrdup，使用字符串 "creating string object "，根据条件分支处理，返回处理结果。
// 名称：xmlXPathNewString
// 地址：0x6ba98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathNewString(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00067294("creating string object\n");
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
    *puVar3 = 4;
    if (param_1 == 0) {
      uVar4 = xmlStrdup("");
      puVar3[6] = uVar4;
      return puVar3;
    }
    uVar4 = xmlStrdup(param_1);
    puVar3[6] = uVar4;
  }
  return puVar3;
}
