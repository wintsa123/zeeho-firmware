// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0003067c、FUN_000305a8，操作全局量 LAB_0002f384_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ee38
// 地址：0x2ee38
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002ee38(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_0003059c(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0003067c(0xc,1);
    if (iVar2 == 0) {
      FUN_000305a8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = puVar1 + 2;
      puVar1[6] = 4;
      puVar1[7] = 0;
      puVar1[9] = 0;
      puVar1[0x10] = iVar2;
      puVar1[0xc] = param_1;
      puVar1[8] = 0xc;
      puVar1[10] = 0x1c;
      puVar1[0xb] = 3;
      if (param_1 == 0) {
        puVar1[0xd] = 0x2f339;
      }
      else if (param_1 - 1U < 2) {
        puVar1[0xd] = &LAB_0002f384_1;
      }
      puVar1[0xe] = param_2;
      puVar1[0xf] = param_3;
    }
  }
  return puVar1;
}
