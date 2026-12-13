// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_0008bfc0
// 地址：0x8bfc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008bfc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 == 0 || param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x2c);
    if (puVar3 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"adding wildcard");
    }
    else {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[1] = 0;
      puVar3[2] = uVar1;
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[5] = 0;
      puVar3[6] = uVar1;
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[9] = 0;
      puVar3[10] = uVar1;
      iVar2 = *(int *)(param_1 + 0x1c);
      *puVar3 = param_3;
      puVar3[3] = param_4;
      FUN_0008bb3c(*(int *)(iVar2 + 0x10) + 0x30,10,puVar3);
    }
  }
  return puVar3;
}
