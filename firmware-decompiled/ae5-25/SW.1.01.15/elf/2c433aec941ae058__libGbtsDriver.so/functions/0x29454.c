// 功能：功能未能确认；可见对 driver_get_log_level、read 的调用。
// 名称：FUN_00029454
// 地址：0x29454
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00029454(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;

  do {
    if (!(bool)in_ZR && in_NG == in_OV) {
      fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x640),
              "[GOC-D] error (%s:%d): Read vector returned error %i\n%s",
              "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Driver/jni/gsp/lowlevel/uart/serial_bt_vendor_mct.c"
              ,0xee);
    }
    DAT_0013cd28 = '\0';
LAB_0002947c:
    do {
      if (DAT_0013cd28 == '\0') {
LAB_00029488:
        iVar2 = driver_get_log_level();
        if (1 < iVar2) {
          fprintf((FILE *)**(undefined4 **)(unaff_r5 + 0x640),
                  "[GOC-D] USB reader thread stopping...\n%s","");
        }
        return 0;
      }
      uVar1 = read(DAT_00131368,&DAT_0013aa00,9000);
      if (DAT_0013cd28 == '\0') goto LAB_00029488;
      if (0 < (int)uVar1) {
        FUN_0002922c(&DAT_0013aa00,uVar1 & 0xffff);
        goto LAB_0002947c;
      }
    } while (-1 < (int)uVar1);
    iVar2 = driver_get_log_level();
    in_OV = SBORROW4(iVar2,1);
    in_NG = iVar2 + -1 < 0;
    in_ZR = iVar2 == 1;
  } while( true );
}
