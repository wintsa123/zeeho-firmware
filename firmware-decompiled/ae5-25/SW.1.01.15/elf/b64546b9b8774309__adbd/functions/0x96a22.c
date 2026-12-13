// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_00096a22
// 地址：0x96a22
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00096a22(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_00020326(0x25,0x7a,0x43,"dso_lib.c",0x159);
    uVar1 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x18);
    }
    *(undefined4 *)(param_1 + 0x18) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}
