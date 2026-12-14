// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033f6c、FUN_0002f01c、FUN_0002f04c、FUN_0003059c、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00033fac，根据条件分支处理。
// 名称：FUN_00033f90
// 地址：0x33f90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00033f90(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_24 [2];

  if (param_2 == -1) {
    iVar3 = FUN_00033f6c(param_3,local_24);
    if ((iVar3 == 0) || (local_24[0] == -1)) {
      puVar1 = (undefined4 *)FUN_0002f01c(*(undefined4 *)(param_1 + 0xc),*param_3);
      goto LAB_00033fac;
    }
    param_2 = local_24[0];
  }
  puVar1 = (undefined4 *)FUN_0002f04c(*(undefined4 *)(param_1 + 4),param_2);
LAB_00033fac:
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0003059c(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    }
    else {
      if (param_2 == -1) {
        iVar3 = FUN_00032430(puVar2,param_3,param_4);
      }
      else {
        iVar3 = FUN_0003243c(puVar2,param_2,param_4);
      }
      if (iVar3 != 0) {
        iVar3 = FUN_0002f10c(*(undefined4 *)(param_1 + 4),*puVar2,puVar2);
        if (iVar3 != 0) {
          iVar3 = FUN_0002f3e8(*(undefined4 *)(param_1 + 0xc),puVar2[4],puVar2);
          if (iVar3 == 0) {
            FUN_0002f0ac(*(undefined4 *)(param_1 + 4),*puVar2);
            FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
            return (undefined4 *)0x0;
          }
          return puVar2;
        }
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
      }
      FUN_00033f34(puVar2);
    }
  }
  return puVar1;
}
