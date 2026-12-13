// 功能：功能未能确认；函数体调用了 FUN_000279a6、FUN_00020326。
// 名称：FUN_00051668
// 地址：0x51668
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051668(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000279a6();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0x21,0x76,0x41,"pk7_attr.c",0x49);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00024060(param_2,puVar1 + 2,&DAT_000c0a3c);
    *puVar1 = uVar2;
    uVar2 = FUN_0005152c(param_1,0xa7,0x10,puVar1);
  }
  return uVar2;
}
