// 功能：功能未能确认；可见对 debugf_、SameDomainName 的调用。
// 名称：FUN_0015afb0
// 地址：0x15afb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015afb0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)(param_1 + 0x158);
  debugf_("ReconfirmAntecedents (depth=%d) for %##s",param_4,param_2);
  do {
    piVar6 = piVar6 + 1;
    piVar5 = (int *)*piVar6;
    if (piVar5 != (int *)0x0) {
      do {
        piVar4 = (int *)piVar5[2];
        if (piVar4 != (int *)0x0) {
          do {
            sVar1 = *(short *)((int)piVar4 + 6);
            if (sVar1 == 0x27 || (sVar1 == 0xc || (sVar1 == 5 || sVar1 == 2))) {
              iVar2 = piVar4[9] + 4;
LAB_0015b01a:
              if (((iVar2 != 0) && (piVar4[6] == param_3)) &&
                 (iVar2 = SameDomainName(iVar2,param_2), iVar2 != 0)) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar3 = GetRRDisplayString_rdb(piVar4 + 1,piVar4[9] + 4,param_1 + 0x37);
                  LogMsgWithLevel(3,"ReconfirmAntecedents: Reconfirming (depth=%d) %s",param_4,uVar3
                                 );
                }
                FUN_0015aecc(param_1,piVar4,mDNSPlatformOneSecond * 5);
                if (param_4 != 5) {
                  FUN_0015afb0(param_1,piVar4[8],piVar4[5],param_4 + 1);
                }
              }
            }
            else {
              if (sVar1 == 0x24 || (sVar1 == 0x15 || (sVar1 == 0x12 || sVar1 == 0xf))) {
                iVar2 = piVar4[9] + 6;
                goto LAB_0015b01a;
              }
              if (sVar1 == 0x21) {
                iVar2 = piVar4[9] + 10;
                goto LAB_0015b01a;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    if ((int *)(param_1 + 0x924) == piVar6) {
      return;
    }
  } while( true );
}
