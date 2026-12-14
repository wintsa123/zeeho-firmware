// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_0002fb1c、FUN_00030fc0、FUN_00030f7c、thunk_FUN_0003090c，操作全局量 LAB_00038a18、DAT_00058d8c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003893c
// 地址：0x3893c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003893c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  uVar4 = *(byte *)(param_1 + 0x78) & 2;
  if ((*(byte *)(param_1 + 0x78) & 2) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    local_40 = uVar4;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_0003096c(auStack_38);
        if (iVar2 == 0) {
LAB_00038a18:
          FUN_0002fb1c(param_1 + 0x7c);
          return false;
        }
        FUN_00030fc0(param_2,local_40,&local_40);
        FUN_00030f7c(param_2,local_40,&local_3c);
        if ((int)local_40 < (int)local_3c) {
          iVar2 = thunk_FUN_0003090c(param_2,local_40,local_3c - local_40,auStack_38,0);
          if (iVar2 == 0) {
            FUN_000309b0(auStack_38);
            goto LAB_00038a18;
          }
          local_40 = local_3c;
        }
        puVar3 = (undefined *)FUN_000384dc(auStack_38,*(undefined4 *)(param_1 + 0x74));
        if ((puVar3 != &DAT_00058d8c && puVar3 != (undefined *)0x0) &&
           (iVar2 = FUN_0002f9f0(param_1 + 0x7c,puVar3), iVar2 == 0)) {
          FUN_000309b0(auStack_38);
          goto LAB_00038a18;
        }
        FUN_000309b0(auStack_38);
      } while ((int)local_40 < iVar1);
    }
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 2;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_00058e34;
    return true;
  }
  iVar1 = FUN_000386ec(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 8));
  if (iVar1 != 0) {
    FUN_0002fbbc(param_1 + 0x7c);
  }
  return iVar1 != 0;
}
