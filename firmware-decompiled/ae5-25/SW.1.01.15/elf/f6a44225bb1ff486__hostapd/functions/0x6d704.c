// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ccfc、FUN_000342d6、FUN_000338a0、FUN_0006cfec，使用字符串 "GAS-QUERY-START addr=%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d704
// 地址：0x6d704
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006d704(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((((param_1 == 0) || (*(uint *)(param_4 + 4) < 3)) || (iVar4 = FUN_0006ccfc(), iVar4 < 0)) ||
     (piVar1 = (int *)FUN_000342d6(0x44), piVar1 == (int *)0x0)) {
    iVar4 = -1;
  }
  else {
    piVar1[2] = param_1;
    piVar1[3] = *param_2;
    iVar2 = param_2[1];
    *(char *)((int)piVar1 + 0x12) = (char)iVar4;
    piVar1[6] = param_3;
    *(short *)(piVar1 + 4) = (short)iVar2;
    piVar1[8] = param_4;
    piVar1[0xd] = param_5;
    piVar1[0xe] = param_6;
    iVar2 = *(int *)(param_1 + 8);
    *piVar1 = iVar2;
    piVar1[1] = param_1 + 8;
    iVar3 = *(int *)(param_4 + 8);
    *(int **)(iVar2 + 4) = piVar1;
    *(int **)(param_1 + 8) = piVar1;
    *(char *)(iVar3 + 2) = (char)iVar4;
    FUN_000338a0(*(undefined4 *)(param_1 + 4),3,
                 "GAS-QUERY-START addr=%02x:%02x:%02x:%02x:%02x:%02x dialog_token=%u freq=%d",
                 (char)piVar1[3],*(undefined1 *)((int)piVar1 + 0xd),
                 *(undefined1 *)((int)piVar1 + 0xe),*(undefined1 *)((int)piVar1 + 0xf),
                 (char)piVar1[4],*(undefined1 *)((int)piVar1 + 0x11),
                 *(undefined1 *)((int)piVar1 + 0x12),piVar1[6]);
    FUN_0006cfec(param_1,piVar1);
  }
  return iVar4;
}
