// 功能：功能未能确认；检查条件 *param_1 == 5。
// 名称：xmlXPtrNewRangePointNode
// 地址：0x74264
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewRangePointNode(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)0x0;
  if (*param_1 == 5) {
    puVar4 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00073d9c("allocating range");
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
      iVar5 = param_1[7];
      iVar6 = param_1[8];
      *puVar4 = 6;
      puVar4[9] = param_2;
      puVar4[10] = 0xffffffff;
      puVar4[7] = iVar5;
      puVar4[8] = iVar6;
      FUN_00073f30();
    }
  }
  return puVar4;
}
