// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LocateAdditionals、GetLargeResourceRecord、DomainNameLengthLimit、LogMsgWithLevel，使用字符串 "%##s: bad signature"，并访问全局量 LAB_0014911a，根据条件分支处理。
// 名称：FUN_001490b0
// 地址：0x1490b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001490b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar2 = LocateAdditionals(param_2,param_3);
  if ((iVar2 != 0) && (*(short *)(param_2 + 10) != 0)) {
    iVar5 = 0;
    while( true ) {
      iVar5 = iVar5 + 1;
      iVar2 = GetLargeResourceRecord(param_1,param_2,iVar2,param_3,0,0x80,param_1 + 0x7c5c);
      if (iVar2 == 0) break;
      if ((*(char *)(param_1 + 0x7c60) != -0x10) && (*(short *)(param_1 + 0x7c62) == 0xfa)) {
        iVar2 = *(int *)(param_1 + 0x7c80) + 4;
        uVar6 = (uint)*(ushort *)(param_1 + 0x7c6c) + iVar2;
        uVar4 = DomainNameLengthLimit(iVar2,uVar6);
        if (((uVar4 < 0x101) &&
            (((iVar2 = iVar2 + uVar4, iVar2 + 6U <= uVar6 && (iVar2 + 8U <= uVar6)) &&
             (iVar2 + 10U <= uVar6)))) &&
           (((uVar4 = iVar2 + 10U +
                      (uint)CONCAT11(*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9)),
             uVar4 <= uVar6 && (uVar4 + 2 <= uVar6)) && (uVar4 + 4 <= uVar6)))) {
          sVar1 = CONCAT11(*(undefined1 *)(uVar4 + 2),*(undefined1 *)(uVar4 + 3));
          if (sVar1 == 0x10) {
            LogMsgWithLevel(0,"%##s: bad signature",param_4);
            uVar3 = 0xfffeffe8;
            goto LAB_0014911a;
          }
          if (sVar1 == 0x11) {
            LogMsgWithLevel(0,"%##s: bad key",param_4);
            uVar3 = 0xfffeffe7;
            goto LAB_0014911a;
          }
          if (sVar1 == 0x12) {
            LogMsgWithLevel(0,"%##s: bad time",param_4);
            uVar3 = 0xfffeffe9;
            goto LAB_0014911a;
          }
          if (sVar1 != 0) {
            LogMsgWithLevel(0,"%##s: unknown tsig error %d",param_4);
            uVar3 = 0xfffeffff;
            goto LAB_0014911a;
          }
        }
        break;
      }
      *(char *)(param_1 + 0x7c60) = '\0';
      if ((int)(uint)*(ushort *)(param_2 + 10) <= iVar5) break;
    }
  }
  uVar3 = 0;
LAB_0014911a:
  *(undefined1 *)(param_1 + 0x7c60) = 0;
  return uVar3;
}
