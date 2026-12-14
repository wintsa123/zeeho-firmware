// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cf84、FUN_0002d0f4、FUN_000187f8、FUN_000274a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002dcc0
// 地址：0x2dcc0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002dcc0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *local_34;

  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) {
    iVar6 = FUN_0002cfcc();
    iVar5 = *(int *)(param_2 + 8);
  }
  else {
    iVar5 = *(int *)(param_2 + 8);
  }
  if (iVar5 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (param_9 == 0) {
      bVar4 = 0;
    }
    else {
      bVar4 = 0x10;
    }
    local_34 = (int *)(param_6 + -4);
    do {
      local_34 = local_34 + 1;
      iVar3 = *local_34;
      if (iVar3 != 0) {
        if (*(int *)(iVar5 + 0x24) != 0) {
          FUN_0002cf84(iVar6,0x22,iVar3,*(int *)(iVar6 + 0x88) + 2,0);
          iVar3 = *local_34;
        }
        FUN_0002cf84(iVar6,0x7e,param_4,iVar3,0);
        bVar2 = bVar4;
        if (((*(byte *)(iVar5 + 0x37) & 3) == 2) && ((*(byte *)(param_2 + 0x2a) & 0x20) != 0)) {
          bVar2 = bVar4 | 1;
        }
        bVar1 = true;
        if (0 < *(int *)(iVar6 + 0x88)) {
          *(byte *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = bVar2;
        }
      }
      iVar5 = *(int *)(iVar5 + 0x14);
      param_4 = param_4 + 1;
    } while (iVar5 != 0);
  }
  bVar4 = *(byte *)(param_2 + 0x2a) & 0x20;
  if ((*(byte *)(param_2 + 0x2a) & 0x20) == 0) {
    if (*(char *)(param_1 + 0x13) == '\0') {
      iVar5 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = iVar5;
    }
    else {
      bVar2 = *(char *)(param_1 + 0x13) - 1;
      *(byte *)(param_1 + 0x13) = bVar2;
      iVar5 = *(int *)(param_1 + (bVar2 + 0x58) * 4);
    }
    FUN_0002cf84(iVar6,99,param_5 + 1,(int)*(short *)(param_2 + 0x22),iVar5);
    if (!bVar1) {
      FUN_0002d0f4(iVar6,param_2,0);
    }
    FUN_000187f8(param_1,param_5 + 1,(int)*(short *)(param_2 + 0x22));
    if (*(char *)(param_1 + 0x12) == '\0') {
      if (param_7 == 0) {
        bVar4 = 3;
      }
      else {
        bVar4 = 5;
      }
    }
    if (param_8 != 0) {
      bVar4 = bVar4 | 8;
    }
    if (param_9 != 0) {
      bVar4 = bVar4 | 0x10;
    }
    FUN_0002cf84(iVar6,0x73,param_3,iVar5,param_5);
    if (*(char *)(param_1 + 0x12) == '\0') {
      FUN_000274a4(iVar6,0xffffffff,param_2,0xffffffec);
    }
    if (0 < *(int *)(iVar6 + 0x88)) {
      *(byte *)(*(int *)(iVar6 + 0x88) * 0x14 + *(int *)(iVar6 + 0x58) + -0x11) = bVar4;
    }
  }
  return;
}
