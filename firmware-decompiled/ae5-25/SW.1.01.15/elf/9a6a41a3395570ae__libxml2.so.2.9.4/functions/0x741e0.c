// 功能：实现 xmlXPtrNewRangePoints：初始化、分配或创建对象并建立所需关联；调用 FUN_00073d9c、FUN_00073f30，使用字符串 "allocating range"，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPtrNewRangePoints
// 地址：0x741e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewRangePoints(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)0x0;
  if ((*param_1 == 5) && (*param_2 == 5)) {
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
      puVar4[7] = iVar5;
      puVar4[8] = iVar6;
      iVar5 = param_2[8];
      puVar4[9] = param_2[7];
      puVar4[10] = iVar5;
      FUN_00073f30();
    }
  }
  return puVar4;
}
