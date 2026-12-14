// 功能：实现 xmlXPtrLocationSetCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_00073d9c，使用字符串 "allocating locationset"，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPtrLocationSetCreate
// 地址：0x7452c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPtrLocationSetCreate(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  piVar2 = (int *)(*xmlMalloc)(0xc);
  if (piVar2 == (int *)0x0) {
    FUN_00073d9c("allocating locationset");
  }
  else {
    piVar2[0] = 0;
    piVar2[1] = 0;
    piVar2[1] = 0;
    piVar2[2] = 0;
    if (param_1 != 0) {
      puVar3 = (undefined4 *)(*xmlMalloc)(0x28);
      piVar2[2] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_00073d9c("allocating locationset");
        (*xmlFree)(piVar2);
        piVar2 = (int *)0x0;
      }
      else {
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        *puVar3 = 0;
        puVar3[1] = uVar1;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3[4] = 0;
        puVar3[5] = uVar1;
        puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3[8] = 0;
        puVar3[9] = uVar1;
        iVar4 = *piVar2;
        *piVar2 = iVar4 + 1;
        piVar2[1] = 10;
        *(int *)(piVar2[2] + iVar4 * 4) = param_1;
      }
    }
  }
  return piVar2;
}
