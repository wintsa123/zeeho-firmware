// 功能：功能未能确认；可见对 disableIRQinterrupts、__scsi_remove_device 的调用。
// 名称：scsi_forget_host
// 地址：0xc059cf74
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_forget_host(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 extraout_r1;
  int *piVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar3;

  do {
    bVar1 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    piVar2 = (int *)*param_1;
    while( true ) {
      if (param_1 == piVar2) {
        return;
      }
      if (piVar2[0xdf] != 4) break;
      piVar2 = (int *)*piVar2;
    }
    uVar3 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
    in_CY = (in_cpsr >> 0x1d & 1) != 0;
    in_ZR = (in_cpsr >> 0x1e & 1) != 0;
    in_NG = (int)in_cpsr < 0;
    __scsi_remove_device(piVar2 + -2,param_2,(uint)bVar1 << 0x1b);
    in_cpsr = uVar3;
    param_2 = extraout_r1;
  } while( true );
}
