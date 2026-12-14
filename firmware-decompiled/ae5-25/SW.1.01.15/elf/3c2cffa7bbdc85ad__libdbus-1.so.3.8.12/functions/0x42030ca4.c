// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202b9a8、FUN_42030c38，操作全局量 DAT_42030ac5，根据条件分支处理，返回处理结果。
// 名称：FUN_42030ca4
// 地址：0x42030ca4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_42030ca4(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)dbus_malloc0(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = 1;
  iVar2 = FUN_4202b9a8(2,0,FUN_42030aa4 + 1);
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_4202b9a8(2,0,&DAT_42030ac5);
    puVar1[2] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_4202b9a8(0,0);
      puVar1[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_4202b9a8(0,0);
        puVar1[4] = iVar2;
        if (iVar2 != 0) {
          return puVar1;
        }
      }
    }
  }
  FUN_42030c38(puVar1);
  return (undefined4 *)0x0;
}
