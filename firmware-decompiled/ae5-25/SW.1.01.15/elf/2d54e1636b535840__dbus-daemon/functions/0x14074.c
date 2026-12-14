// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f01c、FUN_00015100、FUN_0002fb48、FUN_0001ffdc、FUN_000291b8，使用字符串 "Successfully activated service \'%s\'"，并访问全局量 LAB_000140ea，根据条件分支处理。
// 名称：FUN_00014074
// 地址：0x14074
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014074(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_24;

  iVar1 = FUN_0002f01c(*(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    FUN_00015100(*(undefined4 *)(param_1 + 0x10),0,"Successfully activated service \'%s\'",param_2);
    iVar2 = FUN_0002fb48(iVar1 + 0x14);
joined_r0x000140a8:
    if (iVar2 != 0) {
      do {
        puVar5 = *(undefined4 **)(iVar2 + 8);
        iVar2 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar1 + 0x14)) {
          if (puVar5[1] == 0) {
            return 1;
          }
          iVar2 = FUN_0001ffdc();
          if (iVar2 == 0) {
            return 1;
          }
          iVar2 = 0;
          if (puVar5[2] != 0) {
            return 1;
          }
LAB_000140ea:
          iVar3 = FUN_000291b8(*puVar5);
          if (iVar3 == 0) {
LAB_00014122:
            FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",
                         "Memory allocation failure in message bus");
            return 0;
          }
          local_24 = 1;
          iVar4 = FUN_00028570(iVar3,0x75,&local_24,0);
          if ((iVar4 == 0) || (iVar4 = FUN_000193fc(param_3,puVar5[1],iVar3), iVar4 == 0)) {
            FUN_00026440(iVar3);
            goto LAB_00014122;
          }
          FUN_00026440(iVar3);
        }
        else {
          if ((puVar5[1] == 0) || (iVar3 = FUN_0001ffdc(), iVar3 == 0)) goto joined_r0x000140a8;
          if (puVar5[2] == 0) goto LAB_000140ea;
        }
        if (iVar2 == 0) {
          return 1;
        }
      } while( true );
    }
  }
  return 1;
}
