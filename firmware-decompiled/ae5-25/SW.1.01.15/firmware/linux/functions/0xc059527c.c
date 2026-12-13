// 功能：功能未能确认；可见对 scsi_execute_req_flags 的调用。
// 名称：scsi_vpd_inquiry
// 地址：0xc059527c
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_vpd_inquiry(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;

  if (param_4 < 4) {
    return -0x16;
  }
  uStack_2c = (undefined1)param_4;
  uStack_2e = (undefined1)param_3;
  uStack_2d = (undefined1)(param_4 >> 8);
  uStack_2b = 0;
  uStack_30 = 0x12;
  uStack_2f = 1;
  iVar1 = scsi_execute_req_flags(param_1,&uStack_30,2,param_2,param_4,0,3000,3,0);
  if ((iVar1 == 0) && (*(byte *)(param_2 + 1) == param_3)) {
    iVar1 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)) + 4;
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}
