// 功能：实现 xmlXPtrNewLocationSetNodeSet：初始化、分配或创建对象并建立所需关联；调用 FUN_00073d9c、xmlXPtrLocationSetCreate、xmlXPtrNewCollapsedRange、FUN_000740d8，使用字符串 "allocating locationset"，根据条件分支处理，包含循环遍历。
// 名称：xmlXPtrNewLocationSetNodeSet
// 地址：0x747d0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewLocationSetNodeSet(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  puVar4 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00073d9c("allocating locationset");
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
    *puVar4 = 7;
    if ((param_1 != (int *)0x0) && (iVar5 = xmlXPtrLocationSetCreate(0), iVar5 != 0)) {
      if (0 < *param_1) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          iVar6 = xmlXPtrNewCollapsedRange(*(undefined4 *)(param_1[2] + iVar6));
          if (iVar6 != 0) {
            FUN_000740d8(iVar5);
          }
        } while (iVar7 < *param_1);
      }
      puVar4[7] = iVar5;
    }
  }
  return puVar4;
}
