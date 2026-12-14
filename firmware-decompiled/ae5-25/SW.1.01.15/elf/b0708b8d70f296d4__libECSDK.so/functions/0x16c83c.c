// 功能：实现 genQrCodeBmp：处理相关业务逻辑；调用 puts、qrcodegen_getSize、__aeabi_uidiv、memset、memcpy，使用字符串 "[genQrCodeDataBmp]:bmpData is NULL!"，并访问全局量 DAT_0036d570，根据条件分支处理。
// 名称：genQrCodeBmp
// 地址：0x16c83c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 genQrCodeBmp(void *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  size_t local_5a;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  FILE *local_4c;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  int local_44;
  int local_40;
  byte local_3b;
  byte local_3a;
  byte local_39;
  size_t local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  if (DAT_0036d570 == '\x01') {
    if (param_1 == (void *)0x0) {
      puts("[genQrCodeDataBmp]:bmpData is NULL!");
      uVar2 = 0xfffffffe;
    }
    else {
      local_24 = qrcodegen_getSize(DAT_0036d574);
      local_28 = DAT_00361fec;
      local_c = DAT_00361fec * 3;
      local_2c = __aeabi_uidiv(DAT_00361fec,local_24);
      local_30 = local_28 - local_2c * local_24 >> 1;
      local_34 = local_30 * 3;
      if (local_28 < local_24) {
        puts("dimension is less than QrCode data width!");
        uVar2 = 0xfffffffe;
      }
      else {
        if ((local_c & 3) != 0) {
          local_c = (local_c & 0xfffffffc) + 4;
        }
        local_38 = local_28 * local_c + 0x36;
        local_39 = (byte)((uint)DAT_00361ff4 >> 0x10);
        local_3a = (byte)((uint)DAT_00361ff4 >> 8);
        local_3b = (byte)DAT_00361ff4;
        if ((local_39 == local_3a) && (local_3a == local_3b)) {
          memset(param_1,(uint)local_39,local_38);
        }
        else {
          local_14 = 0;
          local_40 = (int)param_1 + 0x36;
          local_44 = local_28 * 3;
          for (local_10 = 0; local_10 < local_28; local_10 = local_10 + 1) {
            for (local_14 = 0; local_14 < local_28; local_14 = local_14 + 1) {
              *(byte *)(local_10 * local_c + local_14 * 3 + local_40) = local_3b;
              *(byte *)(local_10 * local_c + local_14 * 3 + 1 + local_40) = local_3a;
              *(byte *)(local_10 * local_c + local_14 * 3 + 2 + local_40) = local_39;
            }
          }
        }
        local_5c = 0x4d42;
        local_5a = local_38;
        local_56 = 0;
        local_54 = 0;
        local_52 = 0x36;
        local_50 = 0;
        local_84 = 0x28;
        local_80 = local_28;
        local_7c = -local_28;
        local_78 = 1;
        local_76 = 0x18;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        memcpy(param_1,&local_5c,0xe);
        memcpy((void *)((int)param_1 + 0xe),&local_84,0x28);
        local_18 = DAT_0036d574;
        local_1c = 0;
        local_45 = (undefined1)((uint)DAT_00361ff0 >> 0x10);
        local_46 = (undefined1)((uint)DAT_00361ff0 >> 8);
        local_47 = (undefined1)DAT_00361ff0;
        for (local_1e = 0; local_1e < local_24; local_1e = local_1e + 1) {
          local_1c = local_34 + local_30 * local_c + local_2c * local_c * local_1e + 0x36 +
                     (int)param_1;
          for (local_1d = 0; local_1d < local_24; local_1d = local_1d + 1) {
            iVar1 = qrcodegen_getModule(DAT_0036d574,local_1d,local_1e);
            if (iVar1 != 0) {
              for (local_1f = 0; local_1f < local_2c; local_1f = local_1f + 1) {
                for (local_20 = 0; local_20 < local_2c; local_20 = local_20 + 1) {
                  *(undefined1 *)(local_c * local_1f + (uint)local_20 * 3 + local_1c) = local_47;
                  *(undefined1 *)(local_c * local_1f + (uint)local_20 * 3 + 1 + local_1c) = local_46
                  ;
                  *(undefined1 *)(local_c * local_1f + (uint)local_20 * 3 + 2 + local_1c) = local_45
                  ;
                }
              }
            }
            local_1c = local_2c * 3 + local_1c;
            local_18 = local_18 + 1;
          }
        }
        if (param_2 != (char *)0x0) {
          printf("[genQrCodeDataBmp]:write bmp data to file:[%s]!\n",param_2);
          local_4c = fopen(param_2,"wb");
          if (local_4c == (FILE *)0x0) {
            printf("[genQrCodeDataBmp] failed to open file:[%s]\n",param_2);
          }
          else {
            fwrite(param_1,1,local_38,local_4c);
            fclose(local_4c);
          }
        }
        uVar2 = 0;
      }
    }
  }
  else {
    puts("[genQrCodeDataBmp]:genQrCodeBegin has not init!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
