// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002ba58、sqlite3_snprintf、strlen、FUN_0002c77c，使用字符串 "%!.15g"，并访问全局量 DAT_0007eb98，根据条件分支处理。
// 名称：FUN_0002fa00
// 地址：0x2fa00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fa00(undefined4 *param_1,int param_2,int param_3)

{
  ushort uVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = *(ushort *)(param_1 + 2);
  if ((int)param_1[6] < 0x20) {
    iVar5 = FUN_0002ba58(param_1,0x20);
    if (iVar5 != 0) {
      *(undefined1 *)((int)param_1 + 10) = 0;
      return 7;
    }
    uVar4 = param_1[4];
  }
  else {
    uVar4 = param_1[5];
    *(ushort *)(param_1 + 2) = uVar1 & 0xd;
    param_1[4] = uVar4;
  }
  iVar5 = (uint)uVar1 << 0x1d;
  if (iVar5 < 0) {
    sqlite3_snprintf(0x20,uVar4,&DAT_0007eb98,iVar5,*param_1,param_1[1]);
  }
  else {
    sqlite3_snprintf(0x20,uVar4,"%!.15g",iVar5,*param_1,param_1[1]);
  }
  uVar3 = 0;
  if ((char *)param_1[4] != (char *)0x0) {
    sVar2 = strlen((char *)param_1[4]);
    uVar3 = sVar2 & 0x3fffffff;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 2);
  param_1[3] = uVar3;
  *(undefined1 *)((int)param_1 + 10) = 1;
  if (param_3 != 0) {
    uVar6 = uVar6 & 0xfffffff3;
  }
  *(short *)(param_1 + 2) = (short)(uVar6 | 0x202);
  uVar3 = (((uVar6 | 0x202) ^ 2) & 3) >> 1;
  if (param_2 == 1) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    FUN_0002c77c(param_1,param_2);
  }
  return 0;
}
