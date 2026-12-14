// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f14、FUN_0003096c、FUN_000309b0、thunk_FUN_0003090c、FUN_00031410，使用字符串 "\r "，并访问全局量 LAB_000398c4，根据条件分支处理。
// 名称：FUN_00039874
// 地址：0x39874
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039874(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4c;
  int local_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 auStack_30 [20];

  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
  if (*(int *)(*(int *)(param_1 + 0x28) + 4) != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    while ((iVar4 < 0x4001 && (*(int *)(param_1 + 0x1c) < 0x4001))) {
      iVar5 = param_1 + 8;
      local_4c = 0;
      iVar4 = FUN_00030f14(iVar5,0,"\r\n",&local_4c);
      if (iVar4 == 0) goto LAB_000398c4;
      iVar4 = FUN_0003096c(auStack_40);
      if (iVar4 == 0) {
LAB_00039962:
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
        goto LAB_000398c4;
      }
      iVar4 = FUN_0003096c(auStack_30);
      if (iVar4 == 0) {
        FUN_000309b0(auStack_40);
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
        goto LAB_000398c4;
      }
      iVar4 = thunk_FUN_0003090c(iVar5,0,local_4c,auStack_40,0);
      if (iVar4 == 0) {
LAB_00039956:
        FUN_000309b0(auStack_30);
        FUN_000309b0(auStack_40);
        goto LAB_00039962;
      }
      iVar4 = FUN_00031410(auStack_40,0,local_3c);
      if (iVar4 != 0) {
        FUN_00030f7c(auStack_40,0,&local_48);
        FUN_00030fc0(auStack_40,local_48,&iStack_44);
        if (local_48 < iStack_44) {
          FUN_00030cd4(auStack_40,local_48,iStack_44 - local_48);
        }
        iVar4 = FUN_00030d80(auStack_40,local_48,auStack_30,0);
        if (iVar4 != 0) {
          iVar4 = 0;
          puVar3 = &DAT_000478b0;
          while (iVar2 = FUN_000311a8(auStack_40,puVar3), iVar2 == 0) {
            iVar4 = iVar4 + 1;
            if (iVar4 == 9) {
              uVar1 = 7;
              goto LAB_000399fe;
            }
            puVar3 = *(undefined **)(&UNK_00058e74 + iVar4 * 8);
          }
          uVar1 = (&DAT_00058e78)[iVar4 * 2];
LAB_000399fe:
          iVar4 = (**(code **)(*(int *)(param_1 + 0x28) + 4))(param_1,uVar1,auStack_30);
          if (iVar4 != 0) goto LAB_00039998;
        }
        goto LAB_00039956;
      }
      iVar4 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,"Command contained non-ASCII");
      if (iVar4 == 0) goto LAB_00039956;
LAB_00039998:
      FUN_00030cd4(iVar5,0,local_4c);
      FUN_00030cd4(iVar5,0,2);
      FUN_000309b0(auStack_30);
      FUN_000309b0(auStack_40);
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfe;
      if (*(int *)(*(int *)(param_1 + 0x28) + 4) == 0) goto LAB_000398c4;
      iVar4 = *(int *)(param_1 + 0xc);
    }
    *(undefined **)(param_1 + 0x28) = &DAT_00058e34;
  }
LAB_000398c4:
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x1c) < 1) {
    if (*(undefined **)(param_1 + 0x28) == &DAT_00058e34) {
      uVar1 = 3;
    }
    else if (*(undefined **)(param_1 + 0x28) == &DAT_00058e54) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
