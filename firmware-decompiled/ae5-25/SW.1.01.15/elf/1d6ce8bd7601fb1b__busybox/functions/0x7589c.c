// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00098c02、FUN_000974ee、FUN_00090b98、FUN_0001d8e8，使用字符串 "%s/%s/%s"，并访问全局量 LAB_000b8636，根据条件分支处理。
// 名称：FUN_0007589c
// 地址：0x7589c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007589c(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_2ac;
  undefined4 local_2a8 [2];
  char acStack_2a0 [256];
  undefined1 auStack_1a0 [130];
  undefined1 auStack_11e [262];

  local_2ac = 0;
  uVar1 = FUN_000911d4(param_2,&LAB_000b8636,&local_2ac);
  if ((uVar1 & 0x7ffe) == 0) {
    DAT_000d9a98 = DAT_000d9a98 | 0x7ffc;
  }
  param_2 = param_2 + DAT_000d91f4 * 4;
  FUN_00098c02(auStack_1a0);
  uVar2 = FUN_000974ee("%s/%s/%s","/lib/modules",auStack_11e,"modules.dep");
  uVar2 = FUN_00090b98(uVar2,FUN_00080ebc + 1);
  do {
    do {
      iVar3 = FUN_0001d8e8(uVar2,local_2a8,0x470102,&DAT_000aa7bc);
      if (iVar3 == 0) {
        puVar8 = (undefined4 *)(param_2 + -4);
        while( true ) {
          puVar8 = puVar8 + 1;
          pcVar4 = (char *)*puVar8;
          if (pcVar4 == (char *)0x0) break;
          if (*pcVar4 != '\0') {
            FUN_00074f38(pcVar4,auStack_11e,local_2ac);
          }
        }
        return;
      }
      puVar5 = (undefined1 *)FUN_000978a8(local_2a8[0],0x3a);
    } while (puVar5 == (undefined1 *)0x0);
    *puVar5 = 0;
    iVar3 = FUN_00097984(local_2a8[0]);
    if (iVar3 != 0) {
      iVar7 = 0;
      pcVar4 = acStack_2a0;
      do {
        cVar6 = *(char *)(iVar3 + iVar7);
        if ((cVar6 == '\0') || (cVar6 == '.')) break;
        iVar7 = iVar7 + 1;
        if (cVar6 == '-') {
          cVar6 = '_';
        }
        *pcVar4 = cVar6;
        pcVar4 = pcVar4 + 1;
      } while (iVar7 != 0xff);
      acStack_2a0[iVar7] = '\0';
    }
    piVar9 = (int *)(param_2 + -4);
    while( true ) {
      piVar9 = piVar9 + 1;
      if (*piVar9 == 0) break;
      iVar3 = FUN_00099c88(*piVar9,acStack_2a0,0);
      if (iVar3 == 0) {
        FUN_00074f38(local_2a8[0],auStack_11e,local_2ac);
        *piVar9 = (int)&DAT_000a750b;
      }
    }
  } while( true );
}
