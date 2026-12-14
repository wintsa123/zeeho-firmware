// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00019928、FUN_00011c1c，使用字符串 "ClearProxyRecords ERROR m->CurrentRecord alre…"，并访问全局量 LAB_0001a120，根据条件分支处理。
// 名称：FUN_0001a0d0
// 地址：0x1a0d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001a0d0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  iVar5 = *(int *)(param_1 + 0x2170);
  if (iVar5 != 0) {
    uVar6 = FUN_00034170(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"ClearProxyRecords ERROR m->CurrentRecord already set %s",uVar6);
  }
  *(undefined4 *)(param_1 + 0x2170) = param_3;
  puVar9 = (undefined4 *)(param_1 + 0x2170);
  do {
    puVar8 = (undefined4 *)*puVar9;
    if (puVar8 == (undefined4 *)0x0) {
      return;
    }
    if ((((*(int *)(param_1 + 0x7ff8) != puVar8[7]) ||
         (*(short *)(param_2 + 2) != *(short *)((int)puVar8 + 0x4e))) ||
        (*(short *)(param_2 + 4) != *(short *)(puVar8 + 0x14))) ||
       (*(short *)(param_2 + 6) != *(short *)((int)puVar8 + 0x52))) goto LAB_0001a120;
    cVar3 = *(char *)(param_2 + 1);
    cVar4 = *(char *)((int)puVar8 + 0x4d);
    if (((int)cVar3 == (int)cVar4) &&
       (*(int *)(param_1 + 0x234) - puVar8[0x1d] <= DAT_0006414c * 0x3c)) goto LAB_0001a120;
    if (DAT_0007ad18 != 0) {
      uVar7 = *(undefined4 *)(param_1 + 0x391c);
      uVar2 = *(undefined1 *)((int)puVar8 + 0x87);
      uVar1 = *(undefined1 *)(puVar8 + 1);
      uVar6 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(2,"ClearProxyRecords: Removing %3d AC %2d %02X H-MAC %.6a I-MAC %.6a %d %d %s",
                   uVar7,uVar2,uVar1,(int)puVar8 + 0x4e,puVar8 + 0x15,(int)cVar4,(int)cVar3,uVar6);
    }
    if (*(char *)(puVar8 + 1) == '\x01') {
      *(undefined1 *)(puVar8 + 1) = 8;
    }
    *(undefined4 *)((int)puVar8 + 0x4e) = 0;
    *(undefined2 *)((int)puVar8 + 0x52) = 0;
    *(undefined1 *)(puVar8 + 0x22) = 0;
    FUN_00019928(param_1,puVar8);
    if ((*(int *)(param_1 + 0x2ae0) != 0) &&
       (*(int *)(param_1 + 0x2ae0) != *(int *)(param_1 + 0x7ff8))) {
      FUN_00011c1c(param_1);
    }
    *(undefined4 *)(param_1 + 0x2ae0) = *(undefined4 *)(param_1 + 0x7ff8);
    if ((undefined4 *)*puVar9 == puVar8) {
LAB_0001a120:
      *puVar9 = *puVar8;
    }
  } while( true );
}
