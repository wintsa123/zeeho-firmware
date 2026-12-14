// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019340、FUN_00015a44、FUN_0002996c、FUN_0002018c、FUN_00024214，使用字符串 "org.freedesktop.DBus.Error.NotSupported"，并访问全局量 LAB_0001a826，根据条件分支处理。
// 名称：FUN_0001a714
// 地址：0x1a714
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a714(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_3c;
  undefined1 auStack_38 [20];

  uVar1 = FUN_00019340();
  if (param_3 != 0) {
    iVar2 = FUN_00015a44(uVar1,param_1,param_2,param_3,param_3,param_4,param_5);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_0002996c(param_4);
    if ((iVar2 != 0) && (iVar2 = FUN_0002018c(param_3,0x68), iVar2 == 0)) {
      FUN_00024214(param_5,"org.freedesktop.DBus.Error.NotSupported",
                   "Tried to send message with Unix file descriptorsto a client that doesn\'t support that."
                  );
      return 0;
    }
    iVar2 = FUN_00019344(param_1,param_3,param_4);
    if (iVar2 == 0) goto LAB_0001a826;
  }
  uVar3 = FUN_00015090(uVar1);
  FUN_00023f68(auStack_38);
  uVar4 = FUN_00015098(uVar1);
  local_3c = 0;
  iVar2 = FUN_0001f110(uVar4,uVar3,param_2,param_3,param_4,&local_3c);
  if (iVar2 != 0) {
    iVar2 = FUN_0002fb48(&local_3c);
    do {
      if (iVar2 == 0) break;
      uVar3 = *(undefined4 *)(iVar2 + 8);
      iVar5 = FUN_00015a44(uVar1,param_1,param_2,param_3,uVar3,param_4,0);
      if ((iVar5 != 0) &&
         (((iVar5 = FUN_0002996c(param_4), iVar5 == 0 ||
           (iVar5 = FUN_0002018c(uVar3,0x68), iVar5 != 0)) &&
          (iVar5 = FUN_00019344(param_1,uVar3,param_4), iVar5 == 0)))) {
        FUN_0002410c(auStack_38,"org.freedesktop.DBus.Error.NoMemory",
                     "Memory allocation failure in message bus");
        break;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != local_3c);
    FUN_0002fb1c(&local_3c);
    iVar2 = FUN_000240bc(auStack_38);
    if (iVar2 == 0) {
      return 1;
    }
    FUN_000241a4(auStack_38,param_5);
    return 0;
  }
LAB_0001a826:
  FUN_0002410c(param_5,"org.freedesktop.DBus.Error.NoMemory",
               "Memory allocation failure in message bus");
  return 0;
}
