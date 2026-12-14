// 功能：注册函数的注销版本，按相同索引表调用 UnRegister_Sppsu_fops 取消对应 PSU 状态项注册，未知索引打印错误。
// 名称：Set_UnRegister_Sppsu_fops
// 地址：0xc041a340
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
Set_UnRegister_Sppsu_fops
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806270,param_2,param_3,param_4);
    return uVar1;
  case 1:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806258,param_2,param_3,param_4);
    return uVar1;
  case 2:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806240,param_2,param_3,param_4);
    return uVar1;
  case 3:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806228,param_2,param_3,param_4);
    return uVar1;
  case 4:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806210,param_2,param_3,param_4);
    return uVar1;
  case 5:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08061f8,param_2,param_3,param_4);
    return uVar1;
  case 6:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08061e0,param_2,param_3,param_4);
    return uVar1;
  case 7:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08061c8,param_2,param_3,param_4);
    return uVar1;
  case 8:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08061b0,param_2,param_3,param_4);
    return uVar1;
  case 9:
    uVar1 = UnRegister_Sppsu_fops("\tcbdma",param_2,param_3,param_4);
    return uVar1;
  case 10:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806180,param_2,param_3,param_4);
    return uVar1;
  case 0xb:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806168,param_2,param_3,param_4);
    return uVar1;
  case 0xc:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806150,param_2,param_3,param_4);
    return uVar1;
  case 0xd:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08062d0,param_2,param_3,param_4);
    return uVar1;
  case 0xe:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08062b8,param_2,param_3,param_4);
    return uVar1;
  case 0xf:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08062a0,param_2,param_3,param_4);
    return uVar1;
  case 0x10:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806288,param_2,param_3,param_4);
    return uVar1;
  case 0x11:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806318,param_2,param_3,param_4);
    return uVar1;
  case 0x12:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806300,param_2,param_3,param_4);
    return uVar1;
  case 0x13:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08062e8,param_2,param_3,param_4);
    return uVar1;
  case 0x14:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806330,param_2,param_3,param_4);
    return uVar1;
  case 0x15:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806420,param_2,param_3,param_4);
    return uVar1;
  case 0x16:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806408,param_2,param_3,param_4);
    return uVar1;
  case 0x17:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08063f0,param_2,param_3,param_4);
    return uVar1;
  case 0x18:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08063d8,param_2,param_3,param_4);
    return uVar1;
  case 0x19:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08063c0,param_2,param_3,param_4);
    return uVar1;
  case 0x1a:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08063a8,param_2,param_3,param_4);
    return uVar1;
  case 0x1b:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806390,param_2,param_3,param_4);
    return uVar1;
  case 0x1c:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806378,param_2,param_3,param_4);
    return uVar1;
  default:
    printk(&DAT_c074c138);
    return 1;
  case 0x1e:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806360,param_2,param_3,param_4);
    return uVar1;
  case 0x1f:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806498,param_2,param_3,param_4);
    return uVar1;
  case 0x20:
    uVar1 = UnRegister_Sppsu_fops(" usbh",param_2,param_3,param_4);
    return uVar1;
  case 0x23:
    uVar1 = UnRegister_Sppsu_fops("#card1",param_2,param_3,param_4);
    return uVar1;
  case 0x24:
    uVar1 = UnRegister_Sppsu_fops("$tvdec",param_2,param_3,param_4);
    return uVar1;
  case 0x25:
    uVar1 = UnRegister_Sppsu_fops("%v656in",param_2,param_3,param_4);
    return uVar1;
  case 0x27:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806678,param_2,param_3,param_4);
    return uVar1;
  case 0x28:
    uVar1 = UnRegister_Sppsu_fops("(osd0",param_2,param_3,param_4);
    return uVar1;
  case 0x29:
    uVar1 = UnRegister_Sppsu_fops(")osd1",param_2,param_3,param_4);
    return uVar1;
  case 0x2a:
    uVar1 = UnRegister_Sppsu_fops("*osd2",param_2,param_3,param_4);
    return uVar1;
  case 0x2b:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806618,param_2,param_3,param_4);
    return uVar1;
  case 0x2c:
    uVar1 = UnRegister_Sppsu_fops(",tgen0",param_2,param_3,param_4);
    return uVar1;
  case 0x2d:
    uVar1 = UnRegister_Sppsu_fops("-tgen1",param_2,param_3,param_4);
    return uVar1;
  case 0x2e:
    uVar1 = UnRegister_Sppsu_fops(".tgen2",param_2,param_3,param_4);
    return uVar1;
  case 0x2f:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c08065b8,param_2,param_3,param_4);
    return uVar1;
  case 0x30:
    uVar1 = UnRegister_Sppsu_fops("0tcon",param_2,param_3,param_4);
    return uVar1;
  case 0x31:
    uVar1 = UnRegister_Sppsu_fops("1lvdsif",param_2,param_3,param_4);
    return uVar1;
  case 0x34:
    uVar1 = UnRegister_Sppsu_fops("4mipidsi",param_2,param_3,param_4);
    return uVar1;
  case 0x36:
    uVar1 = UnRegister_Sppsu_fops("6hd2sd",param_2,param_3,param_4);
    return uVar1;
  case 0x38:
    uVar1 = UnRegister_Sppsu_fops("8venc",param_2,param_3,param_4);
    return uVar1;
  case 0x3a:
    uVar1 = UnRegister_Sppsu_fops(":audhw",param_2,param_3,param_4);
    return uVar1;
  case 0x40:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806738,param_2,param_3,param_4);
    return uVar1;
  case 0x41:
    uVar1 = UnRegister_Sppsu_fops("Aimgdec",param_2,param_3,param_4);
    return uVar1;
  case 0x42:
    uVar1 = UnRegister_Sppsu_fops(&DAT_c0806798,param_2,param_3,param_4);
    return uVar1;
  case 0x43:
    uVar1 = UnRegister_Sppsu_fops("Cpbus0",param_2,param_3,param_4);
    return uVar1;
  case 0x44:
    uVar1 = UnRegister_Sppsu_fops("Dpbus1",param_2,param_3,param_4);
    return uVar1;
  case 0x45:
    uVar1 = UnRegister_Sppsu_fops("Eregister",param_2,param_3,param_4);
    return uVar1;
  }
}
