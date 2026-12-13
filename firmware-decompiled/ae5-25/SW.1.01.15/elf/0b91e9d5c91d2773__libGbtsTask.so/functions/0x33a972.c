// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033a972
// 地址：0x33a972
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0033a972(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;

  do {
    if (!(bool)in_ZR && in_NG == in_OV) {
      FUN_00328010(**(undefined4 **)(unaff_r5 + -0x5b1e0000),0x3651a992,0xae5ba98e,0xee);
    }
    DAT_3651ac2c = 0;
LAB_0033a99a:
    do {
      if (DAT_3649ac41 == '\0') {
LAB_0033a9a6:
        iVar2 = FUN_00327b44();
        if (1 < iVar2) {
          FUN_00328010(**(undefined4 **)(&DAT_06400010 + unaff_r5),0xae65a9c0,0xa485a9c9);
        }
        return 0;
      }
      uVar1 = FUN_00327b90(_DAT_7f69a961,0x14bdaa98,9000);
      if (DAT_3699abf0 == '\0') goto LAB_0033a9a6;
      if (0 < (int)uVar1) {
        FUN_0033a74a(0x1499aac9,uVar1 & 0xffff);
        goto LAB_0033a99a;
      }
    } while (-1 < (int)uVar1);
    iVar2 = FUN_00327b48();
    in_OV = SBORROW4(iVar2,1);
    in_NG = iVar2 + -1 < 0;
    in_ZR = iVar2 == 1;
  } while( true );
}
