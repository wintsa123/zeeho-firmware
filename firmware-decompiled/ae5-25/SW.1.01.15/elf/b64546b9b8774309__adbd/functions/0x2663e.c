// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0002663e
// 地址：0x2663e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002663e(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_000264fc(param_3,param_4);
  if ((puVar1 == (undefined4 *)0x0) || (puVar1[2] != 0)) {
    uVar2 = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      memcpy((void *)*param_2,(void *)*puVar1,puVar1[1]);
      *param_2 = puVar1[1] + *param_2;
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar1[1];
    }
    uVar2 = 1;
  }
  return uVar2;
}
