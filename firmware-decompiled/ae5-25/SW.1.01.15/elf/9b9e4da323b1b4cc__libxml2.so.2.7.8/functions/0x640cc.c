// 功能：实现 xmlXPtrNewRangeNodeObject：初始化、分配或创建对象并建立所需关联；调用 FUN_00063bbe、__xmlGenericError、__xmlGenericErrorContext、FUN_00063d04，使用字符串 "allocating range"，并访问全局量 LAB_0006415e，根据条件分支处理。
// 名称：xmlXPtrNewRangeNodeObject
// 地址：0x640cc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlXPtrNewRangeNodeObject(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;

  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return (undefined4 *)0x0;
  }
  if (*param_2 == 1) {
    if (*(int *)param_2[1] < 1) {
      return (undefined4 *)0x0;
    }
  }
  else if (1 < *param_2 - 5U) {
    return (undefined4 *)0x0;
  }
  puVar4 = (undefined4 *)(*xmlMalloc)(0x30);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00063bbe("allocating range");
    return (undefined4 *)0x0;
  }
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
  *puVar4 = 6;
  iVar5 = *param_2;
  puVar4[7] = param_1;
  puVar4[8] = 0xffffffff;
  if (iVar5 == 5) {
    puVar4[9] = param_2[7];
    iVar5 = param_2[8];
  }
  else {
    if (iVar5 != 6) {
      if (iVar5 != 1) {
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar4,"Internal error at %s:%d\n","xpointer.c",0x24e);
        return (undefined4 *)0x0;
      }
      puVar4[9] = *(undefined4 *)(((int *)param_2[1])[2] + (*(int *)param_2[1] + 0x3fffffff) * 4);
      puVar4[10] = 0xffffffff;
      goto LAB_0006415e;
    }
    puVar4[9] = param_2[9];
    iVar5 = param_2[10];
  }
  puVar4[10] = iVar5;
LAB_0006415e:
  FUN_00063d04(puVar4);
  return puVar4;
}
