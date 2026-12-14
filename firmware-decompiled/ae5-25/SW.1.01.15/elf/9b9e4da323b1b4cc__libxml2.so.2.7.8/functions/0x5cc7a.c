// 功能：实现 xmlXPathNewBoolean：初始化、分配或创建对象并建立所需关联；调用 FUN_00059b1a，使用字符串 "creating boolean object "，根据条件分支处理，返回处理结果。
// 名称：xmlXPathNewBoolean
// 地址：0x5cc7a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathNewBoolean(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00059b1a("creating boolean object\n");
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
    puVar4[2] = (uint)(param_1 != 0);
    *puVar4 = 2;
  }
  return puVar4;
}
