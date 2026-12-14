// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a090、FUN_4202a708、dbus_watch_get_enabled、FUN_42017bfc、FUN_42024a9c，操作全局量 LAB_4202ab14、LAB_4202aa8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4202a9cc
// 地址：0x4202a9cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a9cc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_4202a090();
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 8) != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return 1;
      }
      FUN_4202a708(param_1);
    }
    if (*(int *)(param_1 + 0x54) < iVar1) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
      return 1;
    }
    iVar2 = dbus_watch_get_enabled(*(undefined4 *)(param_1 + 0x4c));
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_42017bfc(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 == 0) {
      FUN_42024a9c(*(undefined4 *)(param_1 + 0xc),&local_34);
      iVar2 = FUN_42017cf0(*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_4202e7ec(*(undefined4 *)(param_1 + 0x48),local_34,
                                   *(undefined4 *)(param_1 + 0x54));
      }
      else {
        iVar2 = FUN_42024ac0(*(undefined4 *)(param_1 + 0xc),&local_30,local_2c);
        if (iVar2 == 0) goto LAB_4202ab14;
        iVar2 = FUN_4202f02c(*(undefined4 *)(param_1 + 0x48),local_34,
                             *(undefined4 *)(param_1 + 0x54),local_30,local_2c);
        uVar5 = 0;
        if (-1 < iVar2) {
          uVar5 = local_2c[0];
        }
        FUN_42024b08(*(undefined4 *)(param_1 + 0xc),local_30,uVar5);
      }
      FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_34);
joined_r0x4202aae8:
      if (iVar2 < 0) {
        iVar1 = FUN_42031b7c();
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = FUN_4203009c();
        if (iVar1 != 0) {
          return 1;
        }
LAB_4202aa8c:
        FUN_4202a66c(param_1);
        return 1;
      }
      if (iVar2 == 0) goto LAB_4202aa8c;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74);
      iVar4 = param_1 + 0x70;
      if ((iVar2 < 1) &&
         (iVar2 = thunk_FUN_4202e7ec(*(undefined4 *)(param_1 + 0x48),iVar4,
                                     *(undefined4 *)(param_1 + 0x54)), iVar2 < 1))
      goto joined_r0x4202aae8;
      FUN_42024a9c(*(undefined4 *)(param_1 + 0xc),&local_34);
      iVar3 = FUN_42017c30(*(undefined4 *)(param_1 + 0x10),iVar4,local_34);
      if (iVar3 == 0) {
LAB_4202ab14:
        FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_34);
        return 0;
      }
      FUN_42024ab0(*(undefined4 *)(param_1 + 0xc),local_34);
      thunk_FUN_4202d33c(iVar4,0);
      FUN_4202d544(iVar4,0x800);
    }
    iVar1 = iVar1 + iVar2;
    iVar2 = FUN_4202a450(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}
