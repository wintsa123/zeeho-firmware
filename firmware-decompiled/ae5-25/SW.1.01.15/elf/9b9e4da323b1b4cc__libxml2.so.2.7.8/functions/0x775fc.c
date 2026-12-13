// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000775fc
// 地址：0x775fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000775fc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0007612c(param_1,"allocating attribute",0);
    }
    else {
      puVar1[1] = 0;
      puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[5] = 0;
      puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar1 = 0x1a;
      iVar2 = *(int *)(param_1 + 0x1c);
      puVar1[5] = param_2;
      FUN_000770b8(*(int *)(iVar2 + 0x10) + 0x30,10,puVar1);
    }
  }
  return puVar1;
}
