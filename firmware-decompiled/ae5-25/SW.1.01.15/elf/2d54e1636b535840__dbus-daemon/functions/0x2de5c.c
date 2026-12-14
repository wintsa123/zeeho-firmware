// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d520、FUN_0002db98、FUN_0002eb40、FUN_00039b40、FUN_00029a40，操作全局量 LAB_0002dfa4、LAB_0002df1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002de5c
// 地址：0x2de5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002de5c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_0002d520();
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 8) != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return 1;
      }
      FUN_0002db98(param_1);
    }
    if (*(int *)(param_1 + 0x54) < iVar1) {
      return 1;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
      return 1;
    }
    iVar2 = FUN_0002eb40(*(undefined4 *)(param_1 + 0x4c));
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_00039b40(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 == 0) {
      FUN_00029a40(*(undefined4 *)(param_1 + 0xc),&local_34);
      iVar2 = FUN_00039c34(*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_00031c7c(*(undefined4 *)(param_1 + 0x48),local_34,
                                   *(undefined4 *)(param_1 + 0x54));
      }
      else {
        iVar2 = FUN_00029a64(*(undefined4 *)(param_1 + 0xc),&local_30,local_2c);
        if (iVar2 == 0) goto LAB_0002dfa4;
        iVar2 = FUN_000324bc(*(undefined4 *)(param_1 + 0x48),local_34,
                             *(undefined4 *)(param_1 + 0x54),local_30,local_2c);
        uVar5 = 0;
        if (-1 < iVar2) {
          uVar5 = local_2c[0];
        }
        FUN_00029aac(*(undefined4 *)(param_1 + 0xc),local_30,uVar5);
      }
      FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_34);
joined_r0x0002df78:
      if (iVar2 < 0) {
        iVar1 = FUN_0003500c();
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = FUN_0003352c();
        if (iVar1 != 0) {
          return 1;
        }
LAB_0002df1c:
        FUN_0002dafc(param_1);
        return 1;
      }
      if (iVar2 == 0) goto LAB_0002df1c;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74);
      iVar4 = param_1 + 0x70;
      if ((iVar2 < 1) &&
         (iVar2 = thunk_FUN_00031c7c(*(undefined4 *)(param_1 + 0x48),iVar4,
                                     *(undefined4 *)(param_1 + 0x54)), iVar2 < 1))
      goto joined_r0x0002df78;
      FUN_00029a40(*(undefined4 *)(param_1 + 0xc),&local_34);
      iVar3 = FUN_00039b74(*(undefined4 *)(param_1 + 0x10),iVar4,local_34);
      if (iVar3 == 0) {
LAB_0002dfa4:
        FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_34);
        return 0;
      }
      FUN_00029a54(*(undefined4 *)(param_1 + 0xc),local_34);
      thunk_FUN_000307cc(iVar4,0);
      FUN_000309d4(iVar4,0x800);
    }
    iVar1 = iVar1 + iVar2;
    iVar2 = FUN_0002d8e0(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}
