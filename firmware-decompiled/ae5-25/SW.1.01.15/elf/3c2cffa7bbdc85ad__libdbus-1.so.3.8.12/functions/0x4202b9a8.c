// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202d1ec、dbus_free，操作全局量 LAB_4202bef4_1，根据条件分支处理，返回处理结果。
// 名称：FUN_4202b9a8
// 地址：0x4202b9a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_4202b9a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)dbus_malloc0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_4202d1ec(0xc,1);
    if (iVar2 == 0) {
      dbus_free(puVar1);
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
        puVar1[0xd] = 0x4202bea9;
      }
      else if (param_1 - 1U < 2) {
        puVar1[0xd] = &LAB_4202bef4_1;
      }
      puVar1[0xe] = param_2;
      puVar1[0xf] = param_3;
    }
  }
  return puVar1;
}
