// 功能：实现 xmlNewInputStream：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory，使用字符串 "couldn\'t allocate a new input stream "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewInputStream
// 地址：0x34fac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewInputStream(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar4 = (undefined4 *)(*xmlMalloc)(0x3c);
  if (puVar4 == (undefined4 *)0x0) {
    xmlErrMemory(param_1,"couldn\'t allocate a new input stream\n");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar4 = 0;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4[4] = 0;
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar3;
    puVar4[8] = 0;
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
    puVar4[0xb] = uVar3;
    puVar4[0xb] = 0;
    puVar4[0xc] = uVar1;
    puVar4[0xd] = uVar2;
    puVar4[0xe] = uVar3;
    puVar4[7] = 1;
    puVar4[8] = 1;
    puVar4[0xd] = 0xffffffff;
    if (param_1 != 0) {
      iVar5 = *(int *)(param_1 + 0x1d0);
      *(int *)(param_1 + 0x1d0) = iVar5 + 1;
      puVar4[0xe] = iVar5;
    }
  }
  return puVar4;
}
