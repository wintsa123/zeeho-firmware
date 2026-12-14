// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、FUN_4202d4dc、FUN_4202b288、FUN_42029ce0、FUN_420300f0，操作全局量 PTR_FUN_4202a6e0_1_42048ee0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202af70
// 地址：0x4202af70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202af70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = dbus_malloc0(0x80);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_4202d4dc(iVar1 + 0x60);
  if (iVar2 != 0) {
    iVar2 = FUN_4202d4dc(iVar1 + 0x70);
    if (iVar2 != 0) {
      iVar2 = FUN_4202b288(param_1,2,0,0,0,0);
      *(int *)(iVar1 + 0x50) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_4202b288(param_1,1,0,0,0,0);
        *(int *)(iVar1 + 0x4c) = iVar2;
        if (iVar2 != 0) {
          iVar2 = FUN_42029ce0(iVar1,&PTR_FUN_4202a6e0_1_42048ee0,param_2,param_3);
          if (iVar2 != 0) {
            uVar4 = *(undefined4 *)(iVar1 + 0x10);
            uVar3 = FUN_420300f0(param_1);
            FUN_42017ce0(uVar4,uVar3);
            *(undefined4 *)(iVar1 + 0x48) = param_1;
            *(undefined4 *)(iVar1 + 0x5c) = 0;
            *(undefined4 *)(iVar1 + 0x54) = 0x800;
            *(undefined4 *)(iVar1 + 0x58) = 0x800;
            return iVar1;
          }
          FUN_4202b2c4(*(undefined4 *)(iVar1 + 0x4c));
          FUN_4202b614(*(undefined4 *)(iVar1 + 0x4c));
        }
        FUN_4202b2c4(*(undefined4 *)(iVar1 + 0x50));
        FUN_4202b614(*(undefined4 *)(iVar1 + 0x50));
      }
      FUN_4202d520(iVar1 + 0x70);
    }
    FUN_4202d520(iVar1 + 0x60);
  }
  dbus_free(iVar1);
  return 0;
}
