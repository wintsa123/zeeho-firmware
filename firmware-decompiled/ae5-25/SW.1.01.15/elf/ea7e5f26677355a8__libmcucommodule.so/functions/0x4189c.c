// 功能：MCUCOMModule：初始化 qmi8658_sensor。
// 名称：init_qmi8658_sensor
// 地址：0x4189c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::init_qmi8658_sensor() */

undefined4 __thiscall MCUCOMModule::init_qmi8658_sensor(MCUCOMModule *this)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_1024 [4112];

  iVar1 = open64("/sys/devices/virtual/misc/qmi8658/qmi8610/init_imu",0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    memset(acStack_1024 + 0xc,0,0x1000);
    read(iVar1,acStack_1024 + 0xc,0x1000);
    acStack_1024[0] = '\0';
    acStack_1024[1] = '\0';
    acStack_1024[2] = '\0';
    acStack_1024[3] = '\0';
    acStack_1024[4] = '\0';
    acStack_1024[5] = '\0';
    acStack_1024[6] = '\0';
    acStack_1024[7] = '\0';
    acStack_1024[8] = '\0';
    acStack_1024[9] = '\0';
    acStack_1024[10] = '\0';
    acStack_1024[0xb] = '\0';
    property_get("persist.sys.qmi8658_angle_offset",acStack_1024,&DAT_0006c5f4);
    iVar1 = strcmp(acStack_1024,"exit");
    uVar2 = 0;
    if (iVar1 != 0) {
      this[0x148c] = (MCUCOMModule)((byte)this[0x148c] | 2);
      iVar1 = atoi(acStack_1024);
      *(short *)(this + 0x148e) = (short)iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}
