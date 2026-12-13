// 功能：功能未能确认；函数体调用了 FUN_0007612c。
// 名称：FUN_00077282
// 地址：0x77282
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00077282(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0007612c(param_1,"allocating redefinition info",0);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[3] = 0;
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[1] = param_3;
    puVar1[6] = param_2;
    puVar1[5] = param_5;
    iVar2 = *(int *)(param_1 + 0x1c);
    puVar1[4] = param_4;
    if (*(int *)(iVar2 + 0x1c) == 0) {
      *(undefined4 **)(iVar2 + 0x1c) = puVar1;
    }
    else {
      **(undefined4 **)(iVar2 + 0x20) = puVar1;
    }
    *(undefined4 **)(iVar2 + 0x20) = puVar1;
  }
  return puVar1;
}
