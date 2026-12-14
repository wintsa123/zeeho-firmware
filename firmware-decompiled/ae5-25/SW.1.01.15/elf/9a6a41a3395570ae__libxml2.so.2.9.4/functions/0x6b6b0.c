// 功能：实现 xmlXPathNewFloat：初始化、分配或创建对象并建立所需关联；调用 FUN_00067294，使用字符串 "creating float object "，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathNewFloat
// 地址：0x6b6b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathNewFloat(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 in_d0;

  puVar4 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00067294("creating float object\n");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[1] = 0;
    puVar4[2] = uVar1;
    puVar4[3] = uVar2;
    puVar4[4] = uVar3;
    puVar4[5] = 0;
    puVar4[6] = uVar1;
    puVar4[7] = uVar2;
    puVar4[8] = uVar3;
    puVar4[8] = 0;
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
    puVar4[0xb] = uVar3;
    *puVar4 = 3;
    *(undefined8 *)(puVar4 + 4) = in_d0;
  }
  return puVar4;
}
