// 功能：BTUTF8CharCheck：检查 LastUTF8HeadInChar。
// 名称：checkLastUTF8HeadInChar
// 地址：0x47760
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar(unsigned char*, unsigned int) */

uint __thiscall
spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar(BTUTF8CharCheck *this,uchar *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uchar *puVar3;
  uchar local_21 [5];

  if (param_1 == (uchar *)0x0) {
    __android_log_print(6,"BtUtf8CharCheck",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/BtUtf8CharCheck.cpp",
                        "checkLastUTF8HeadInChar",0xad);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = param_1 + param_2;
  uVar2 = param_2;
  do {
    iVar1 = param_2 - uVar2;
    if (uVar2 == 0) {
      return param_2;
    }
    puVar3 = puVar3 + -1;
    local_21[0] = *puVar3;
    uVar2 = uVar2 - 1;
    if (iVar1 == 1) {
LAB_000477c8:
      iVar1 = isUTF8_3_HEAD(this,local_21);
      if (iVar1 != 0) {
        return uVar2;
      }
    }
    else if (iVar1 != 2) {
      iVar1 = isUTF8_2_HEAD(this,local_21);
      if (iVar1 != 0) {
        return uVar2;
      }
      goto LAB_000477c8;
    }
    iVar1 = isUTF8_4_HEAD(this,local_21);
    if (iVar1 != 0) {
      return uVar2;
    }
    if (param_2 - 3 == uVar2) {
      return param_2;
    }
  } while( true );
}
