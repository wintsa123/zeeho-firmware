// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c91e、FUN_00055ab0、FUN_0008b908、FUN_00055b48、FUN_00055bfc，使用字符串 "%d "，并访问全局量 DAT_000a5064，根据条件分支处理。
// 名称：FUN_00055c24
// 地址：0x55c24
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055c24(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_7b [87];

  if ((int)(param_2 << 0x1c) < 0) {
    puVar7 = &DAT_000a5064;
  }
  else {
    puVar7 = &DAT_000a506c;
  }
  puVar8 = *(undefined4 **)(param_1 + 0xc);
  uVar9 = *puVar7;
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0009c91e(uVar9,"%d\n",*puVar8);
    return;
  }
  iVar2 = FUN_00055ab0(auStack_7b + 3,0x10,"[%d]   ",(param_1 - DAT_000d9bbc >> 5) + 1);
  if (DAT_000d9b88 == param_1) {
    uVar5 = 0x2b;
  }
  else {
    if ((DAT_000d9b88 == 0) || (*(int *)(DAT_000d9b88 + 0x1c) != param_1)) goto LAB_00055c7c;
    uVar5 = 0x2d;
  }
  auStack_7b[iVar2] = uVar5;
LAB_00055c7c:
  if ((param_2 & 2) == 0) {
    iVar3 = iVar2;
  }
  else {
    iVar3 = FUN_00055ab0(auStack_7b + iVar2 + 3,0x10,"%d ",*puVar8);
    iVar3 = iVar2 + iVar3;
  }
  puVar7 = puVar8 + *(int *)(param_1 + 0x14) * 3;
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar10 = iVar3 + 7;
    FUN_0008b908(auStack_7b + iVar3 + 3,"Running");
  }
  else {
    uVar4 = puVar7[-2];
    if (*(char *)(param_1 + 0x18) == '\x01') {
      uVar4 = *(undefined4 *)(param_1 + 0x10);
    }
    iVar10 = FUN_00055b48(auStack_7b + iVar3 + 3,uVar4,0);
    iVar10 = iVar3 + iVar10;
  }
  while( true ) {
    puVar6 = &DAT_000a750b;
    if (*(undefined4 **)(param_1 + 0xc) != puVar8) {
      puVar6 = &DAT_000b11d9;
    }
    puVar1 = puVar8 + 2;
    puVar8 = puVar8 + 3;
    FUN_0009c91e(uVar9,"%s%*c%s%s",auStack_7b + 3,0x21U - iVar10 & ~((int)(0x21U - iVar10) >> 0x1f),
                 0x20,puVar6,*puVar1);
    if (puVar7 == puVar8) break;
    auStack_7b[3] = 0;
    if ((param_2 & 2) == 0) {
      iVar10 = 0x21;
    }
    else {
      iVar10 = FUN_00055ab0(auStack_7b + 3,0x30,"\n%*c%d ",iVar2,0x20,*puVar8);
      iVar10 = iVar10 + -1;
    }
  }
  FUN_00055bfc(uVar9);
  *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xef;
  if (*(char *)(param_1 + 0x18) == '\x02') {
    FUN_00055788(param_1);
  }
  return;
}
