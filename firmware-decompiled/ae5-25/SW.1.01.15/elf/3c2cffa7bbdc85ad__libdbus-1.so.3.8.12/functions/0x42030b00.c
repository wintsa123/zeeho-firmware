// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_42030adc、FUN_4202bb8c、FUN_4202bbbc、dbus_malloc0、dbus_set_error，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_42030b1c，根据条件分支处理。
// 名称：FUN_42030b00
// 地址：0x42030b00
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_42030b00(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_24 [2];

  if (param_2 == -1) {
    iVar3 = FUN_42030adc(param_3,local_24);
    if ((iVar3 == 0) || (local_24[0] == -1)) {
      puVar1 = (undefined4 *)FUN_4202bb8c(*(undefined4 *)(param_1 + 0xc),*param_3);
      goto LAB_42030b1c;
    }
    param_2 = local_24[0];
  }
  puVar1 = (undefined4 *)FUN_4202bbbc(*(undefined4 *)(param_1 + 4),param_2);
LAB_42030b1c:
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)dbus_malloc0(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      if (param_2 == -1) {
        iVar3 = FUN_4202efa0(puVar2,param_3,param_4);
      }
      else {
        iVar3 = FUN_4202efac(puVar2,param_2,param_4);
      }
      if (iVar3 != 0) {
        iVar3 = FUN_4202bc7c(*(undefined4 *)(param_1 + 4),*puVar2,puVar2);
        if (iVar3 != 0) {
          iVar3 = FUN_4202bf58(*(undefined4 *)(param_1 + 0xc),puVar2[4],puVar2);
          if (iVar3 == 0) {
            FUN_4202bc1c(*(undefined4 *)(param_1 + 4),*puVar2);
            dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
            return (undefined4 *)0x0;
          }
          return puVar2;
        }
        dbus_set_error(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
      }
      FUN_42030aa4(puVar2);
    }
  }
  return puVar1;
}
