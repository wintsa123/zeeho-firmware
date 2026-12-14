// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000305a8、FUN_00030acc、FUN_0002eeb4、FUN_0002ee38、FUN_0002fb48，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_00013638_1，根据条件分支处理。
// 名称：FUN_00013dbc
// 地址：0x13dbc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013dbc(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;

  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_000305a8();
  }
  iVar1 = FUN_00030acc(param_2,param_1 + 0xc);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0002eeb4();
    }
    iVar1 = FUN_0002ee38(0,0,&LAB_00013638_1);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0002eeb4();
      }
      iVar1 = FUN_0002ee38(0,0,&LAB_00013664_1);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_0002fb48(param_3);
        while( true ) {
          if (iVar1 == 0) {
            return 1;
          }
          iVar2 = FUN_0002f548(*(undefined4 *)(iVar1 + 8));
          if (iVar2 == 0) goto LAB_00013eb6;
          piVar3 = (int *)FUN_0003059c(0xc);
          if (piVar3 == (int *)0x0) {
            FUN_000305a8(iVar2,0,&LAB_00013638_1);
            FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            return 0;
          }
          *piVar3 = 1;
          piVar3[1] = iVar2;
          uVar6 = FUN_0002ee38(0);
          piVar3[2] = (int)uVar6;
          piVar4 = (int *)((ulonglong)uVar6 >> 0x20);
          piVar5 = piVar3;
          if (((int)uVar6 == 0) ||
             (iVar2 = FUN_0002f3e8(*(undefined4 *)(param_1 + 0x18),piVar3[1],piVar3),
             piVar4 = piVar3, piVar5 = param_4, iVar2 == 0)) break;
          iVar2 = FUN_00013b24(param_1);
          if (iVar2 == 0) {
            iVar2 = FUN_00024020(param_4,"org.freedesktop.DBus.Error.NoMemory");
            if (iVar2 != 0) {
              return 0;
            }
            FUN_00023fb4(param_4);
          }
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == *param_3) {
            return 1;
          }
        }
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_00013648(piVar3,piVar4,piVar5);
        }
      }
    }
  }
LAB_00013eb6:
  FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
