// 功能：向每个打开的 hidraw 实例复制一份报告到 64 槽环形缓冲，推进写指针、唤醒读者并发送异步 SIGIO。
// 名称：hidraw_report_event
// 地址：0xc060c554
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hidraw_report_event(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0xde4);
  iVar8 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  piVar1 = (int *)(iVar5 + 0x1c);
  piVar3 = (int *)*piVar1;
  do {
    if (piVar1 == piVar3) {
      uVar4 = 0;
LAB_c060c5d6:
      __wake_up(iVar5 + 0xc,1,1,0);
      return uVar4;
    }
    iVar7 = piVar3[-4];
    uVar6 = iVar7 + 1U & 0x3f;
    if (piVar3[-3] != uVar6) {
      iVar2 = kmemdup(param_2,param_3,0x2080020,piVar3[-3],iVar5,iVar8);
      piVar3[iVar7 * 2 + -0x84] = iVar2;
      if (iVar2 == 0) {
        uVar4 = 0xfffffff4;
        goto LAB_c060c5d6;
      }
      piVar3[piVar3[-4] * 2 + -0x83] = param_3;
      piVar3[-4] = uVar6;
      kill_fasync(piVar3 + -2,0x1d,0x20001);
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
