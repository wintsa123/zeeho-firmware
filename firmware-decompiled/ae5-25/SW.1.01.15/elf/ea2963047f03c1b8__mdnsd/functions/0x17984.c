// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031012、FUN_00030f98、FUN_00013d60，使用字符串 " _keepalive"，并访问全局量 LAB_000179c8，根据条件分支处理。
// 名称：FUN_00017984
// 地址：0x17984
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00017984(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  if (((*(int *)(param_2 + 0x1c) == 0) && (*(char *)(param_2 + 0x4a) == '\0')) &&
     (iVar1 = FUN_00031012(*(undefined4 *)(param_2 + 0x20)), iVar1 == 0)) {
    return;
  }
  if ((*(char *)(param_2 + 4) == '\x10') && (*(int *)(param_2 + 0x38) == 0)) {
    *(undefined1 *)(param_2 + 4) = 2;
  }
  *(undefined1 *)(param_2 + 0x86) = 0;
  if (*(short *)(param_2 + 6) == 10) {
    uVar2 = (uint)**(byte **)(param_2 + 0x20);
    if (uVar2 != 0) {
      uVar2 = uVar2 + 1;
    }
    iVar1 = FUN_00030f98(*(byte **)(param_2 + 0x20) + uVar2,"\n_keepalive");
    if (iVar1 != 0) {
      *(undefined1 *)(param_2 + 0x87) = 0;
      goto LAB_000179c8;
    }
  }
  if ((int)param_3 < 0) {
    param_3 = 4;
  }
  if ((uint)*(byte *)(param_2 + 0x87) < (param_3 & 0xff)) {
    *(char *)(param_2 + 0x87) = (char)param_3;
  }
LAB_000179c8:
  *(undefined4 *)(param_2 + 0x8c) = 0;
  FUN_00013d60(param_1,param_2);
  return;
}
