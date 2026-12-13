// 功能：功能未能确认；函数体调用了 FUN_00026b3c、FUN_0001c5ac。
// 名称：FUN_00026c14
// 地址：0x26c14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00026c14(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x30);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar2[6] == 0) {
    uVar1 = FUN_00026b3c();
    return uVar1;
  }
  uVar1 = FUN_0001c5ac(*puVar2,&LAB_00026d30_1,param_1);
  return uVar1;
}
