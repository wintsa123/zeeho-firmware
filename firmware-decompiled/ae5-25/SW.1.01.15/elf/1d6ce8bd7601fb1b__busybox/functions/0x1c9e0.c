// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d060、FUN_000971b6、FUN_0009d046、FUN_0008b878、FUN_00097984，使用字符串 "/proc/%u/cmdline"，并访问全局量 DAT_000b072a，根据条件分支处理。
// 名称：FUN_0001c9e0
// 地址：0x1c9e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c9e0(int param_1,int param_2,undefined4 param_3,undefined *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 auStack_38 [32];

  FUN_0009d060(auStack_38,"/proc/%u/cmdline");
  iVar2 = FUN_000971b6(auStack_38,param_1,param_2 + -1);
  if (iVar2 < 1) {
    puVar6 = &DAT_000b072a;
    if (param_4 != (undefined *)0x0) {
      puVar6 = param_4;
    }
    FUN_0009d046(param_1,param_2,"[%s]",puVar6);
  }
  else {
    *(undefined1 *)(param_1 + iVar2) = 0;
    do {
      bVar8 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar8) break;
    } while (*(char *)(param_1 + iVar2) == '\0');
    puVar3 = (undefined1 *)FUN_0008b878(param_1,0x20);
    *puVar3 = 0;
    pcVar4 = (char *)FUN_00097984(param_1);
    pbVar1 = (byte *)(iVar2 + param_1);
    while (pbVar7 = pbVar1, pbVar7 != (byte *)(param_1 + -1)) {
      pbVar1 = pbVar7 + -1;
      if (*pbVar7 < 0x20) {
        *pbVar7 = 0x20;
      }
    }
    if (*pcVar4 == '-') {
      pcVar4 = pcVar4 + 1;
    }
    if (param_4 != (undefined *)0x0) {
      iVar2 = FUN_0008b934(param_4);
      iVar5 = FUN_0008ba20(pcVar4,param_4,iVar2);
      if (iVar5 != 0) {
        iVar5 = iVar2 + 3;
        if (iVar5 < param_2) {
          FUN_0008b2f8(param_1 + iVar5,param_1,param_2 - iVar5);
        }
        FUN_0009d046(param_1,param_2,"{%s}",param_4);
        if (iVar5 < param_2) {
          *(undefined1 *)(iVar2 + param_1 + 2) = 0x20;
          *(undefined1 *)(param_1 + param_2 + -1) = 0;
        }
      }
    }
  }
  return;
}
