// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195ffbe、FUN_419609e8、FUN_419720ea、FUN_4196145c、LZCOUNT，操作全局量 DAT_4195fb59，根据条件分支处理，包含循环遍历。
// 名称：FUN_4197283c
// 地址：0x4197283c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197283c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0xa7) << 0x1b) < 0) {
    iVar4 = param_1 + 0x44;
    *(byte *)(param_1 + 0xa7) = *(byte *)(param_1 + 0xa7) & 0xef;
    *(byte *)(param_1 + 0xac) = *(byte *)(param_1 + 0xac) | 0x10;
    iVar1 = FUN_4195ffbe(iVar4);
    if (iVar1 == 0) {
      FUN_419609e8(&local_38,iVar4);
      FUN_419720ea(&iStack_34,iVar4);
      if (local_38 != iStack_34) {
        local_30 = iStack_34;
        local_2c[0] = local_38;
        FUN_4196145c(local_2c,&local_30,(0x1f - LZCOUNT(iStack_34 - local_38 >> 2)) * 2,
                     &DAT_4195fb59);
        local_2c[0] = local_38;
        if (iStack_34 - local_38 < 0x41) {
          local_30 = iStack_34;
          FUN_41961204(local_2c,&local_30,&DAT_4195fb59);
        }
        else {
          iVar1 = local_38 + 0x40;
          local_30 = iVar1;
          FUN_41961204(local_2c,&local_30,&DAT_4195fb59);
          for (; iStack_34 != iVar1; iVar1 = iVar1 + 4) {
            local_2c[0] = iVar1;
            FUN_419611d6(local_2c,&DAT_4195fb59);
          }
        }
      }
      iVar1 = FUN_4195fee0(iVar4);
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        piVar2 = (int *)FUN_4195ff1a(iVar4,iVar3);
        if (iVar3 != *(int *)(*(int *)(*piVar2 + 4) + 0x80)) {
          *(byte *)(param_1 + 0xac) = *(byte *)(param_1 + 0xac) & 0xef;
          return;
        }
      }
    }
  }
  return;
}
