// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000773ac
// 地址：0x773ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_000773ac(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)0x0;
    if (param_2 != 0) {
      iVar3 = param_4;
      piVar1 = (int *)(*xmlMalloc)(0x14);
      if (piVar1 == (int *)0x0) {
        FUN_0007612c(param_1,"allocating model group component",0);
      }
      else {
        piVar1[1] = 0;
        piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar2 = *(int *)(param_1 + 0x1c);
        *piVar1 = param_3;
        piVar1[4] = param_4;
        FUN_000770b8(*(int *)(iVar2 + 0x10) + 0x30,10,piVar1,iVar2,iVar3);
        if (param_3 != 8) {
          FUN_000770b8(*(int *)(param_1 + 0x1c) + 0x14,10,piVar1);
        }
      }
    }
  }
  return piVar1;
}
