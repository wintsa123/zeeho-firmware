// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d520、FUN_0001f9c4、FUN_0001fa3c、FUN_0002688c、FUN_0002675c，操作全局量 LAB_0002e00e、LAB_0002e012，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002dfb0
// 地址：0x2dfb0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002dfb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_0002d520();
  if ((iVar1 != 0) && (uVar5 = *(byte *)(param_1 + 0x44) & 1, (*(byte *)(param_1 + 0x44) & 1) == 0))
  {
    while ((iVar1 = FUN_0001f9c4(*(undefined4 *)(param_1 + 8)), iVar1 != 0 &&
           ((int)uVar5 <= *(int *)(param_1 + 0x58)))) {
      uVar2 = FUN_0001fa3c(*(undefined4 *)(param_1 + 8));
      FUN_0002688c();
      FUN_0002675c(uVar2,&local_38,&local_34);
      iVar6 = *(int *)(local_38 + 4);
      iVar4 = *(int *)(local_34 + 4);
      iVar1 = FUN_00039ab0(*(undefined4 *)(param_1 + 0x10));
      if (iVar1 == 0) {
        iVar3 = *(int *)(param_1 + 0x5c);
        iVar1 = iVar6 + iVar4;
        if (iVar3 < 1) {
          iVar3 = FUN_00039c34(*(undefined4 *)(param_1 + 0x10));
          if (iVar3 != 0) {
            FUN_00026768(uVar2,&local_30,local_2c);
            iVar4 = FUN_00031b1c(*(undefined4 *)(param_1 + 0x48),local_38,*(int *)(param_1 + 0x5c),
                                 iVar6 - *(int *)(param_1 + 0x5c),local_34,0,iVar4,local_30,
                                 local_2c[0]);
            goto LAB_0002e00e;
          }
          iVar3 = *(int *)(param_1 + 0x5c);
        }
        if (iVar6 <= iVar3) {
          iVar4 = FUN_00031af0(*(undefined4 *)(param_1 + 0x48),local_34,iVar3 - iVar6,
                               iVar4 - (iVar3 - iVar6));
          goto LAB_0002e00e;
        }
        iVar4 = FUN_00031c08(*(undefined4 *)(param_1 + 0x48),local_38,iVar3,iVar6 - iVar3,local_34,0
                             ,iVar4);
        if (-1 < iVar4) goto LAB_0002e012;
LAB_0002e092:
        iVar1 = FUN_0003352c();
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_00035034();
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_00035048();
        if (iVar1 == 0) {
          FUN_0002dafc(param_1);
          return 1;
        }
        *(undefined4 *)(param_1 + 0x5c) = 0;
LAB_0002e0b2:
        thunk_FUN_000307cc(param_1 + 0x60,0);
        FUN_000309d4(param_1 + 0x60,0x800);
        FUN_0001fa44(*(undefined4 *)(param_1 + 8),uVar2);
      }
      else {
        iVar1 = *(int *)(param_1 + 100);
        iVar4 = param_1 + 0x60;
        if (iVar1 == 0) {
          iVar1 = FUN_00039ae4(*(undefined4 *)(param_1 + 0x10),local_38,iVar4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_00039ae4(*(undefined4 *)(param_1 + 0x10),local_34,iVar4);
          if (iVar1 == 0) {
            thunk_FUN_000307cc(iVar4,0);
            return 0;
          }
          iVar1 = *(int *)(param_1 + 100);
        }
        iVar4 = FUN_00031af0(*(undefined4 *)(param_1 + 0x48),iVar4,*(int *)(param_1 + 0x5c),
                             iVar1 - *(int *)(param_1 + 0x5c));
LAB_0002e00e:
        if (iVar4 < 0) goto LAB_0002e092;
LAB_0002e012:
        uVar5 = uVar5 + iVar4;
        iVar4 = iVar4 + *(int *)(param_1 + 0x5c);
        if (iVar4 == iVar1) {
          *(undefined4 *)(param_1 + 0x5c) = 0;
          goto LAB_0002e0b2;
        }
        *(int *)(param_1 + 0x5c) = iVar4;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
        return 1;
      }
    }
  }
  return 1;
}
