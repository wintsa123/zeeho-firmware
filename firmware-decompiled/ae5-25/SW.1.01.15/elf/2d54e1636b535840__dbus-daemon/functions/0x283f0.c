// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_000279b8、FUN_0002cc84、FUN_00030248、FUN_0002f488，使用字符串 "dbus_message_append_args_valist"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000283f0
// 地址：0x283f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000283f0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [60];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_append_args_valist","message != NULL","dbus-message.c",
                 0x727);
    return 0;
  }
  FUN_000279b8(param_1,auStack_98);
  if (param_2 != 0) {
    do {
      iVar1 = FUN_0002cc84(param_2);
      if (iVar1 == 0) {
        if (param_2 != 0x61) {
          uVar2 = FUN_00030248(param_2);
          FUN_0002f488("type %s isn\'t supported yet in %s\n",uVar2,
                       "dbus_message_append_args_valist");
          return 0;
        }
        uVar4 = *param_3;
        local_9b = 0;
        local_9c = (undefined1)uVar4;
        iVar1 = FUN_00027f6c(auStack_98,0x61,&local_9c,auStack_60);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_0002ccf8(uVar4);
        if (iVar1 == 0) {
          if (uVar4 != 0x73 && (uVar4 & 0xfffffff7) != 0x67) goto LAB_00028454;
          uVar5 = param_3[2];
          if (0 < (int)uVar5) {
            uVar7 = 0;
            iVar1 = *(int *)param_3[1];
            do {
              uVar7 = uVar7 + 1;
              iVar3 = FUN_00027a5c(auStack_60,uVar4,iVar1);
              if (iVar3 == 0) goto LAB_000284d4;
              iVar1 = iVar1 + 4;
            } while (uVar5 != uVar7);
          }
        }
        else {
          if (uVar4 == 0x68) {
LAB_00028454:
            uVar2 = FUN_00030248(uVar4);
            FUN_0002f488("arrays of %s can\'t be appended with %s for now\n",uVar2,
                         "dbus_message_append_args_valist");
            return 0;
          }
          iVar1 = FUN_00027d48(auStack_60,uVar4,param_3[1],param_3[2]);
          if (iVar1 == 0) {
LAB_000284d4:
            FUN_000282d0(auStack_98,auStack_60);
            return 0;
          }
        }
        puVar6 = param_3 + 3;
        iVar1 = FUN_000281a0(auStack_98,auStack_60);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        puVar6 = param_3 + 1;
        iVar1 = FUN_00027a5c(auStack_98,param_2,*param_3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      param_3 = puVar6 + 1;
      param_2 = *puVar6;
    } while (param_2 != 0);
  }
  return 1;
}
