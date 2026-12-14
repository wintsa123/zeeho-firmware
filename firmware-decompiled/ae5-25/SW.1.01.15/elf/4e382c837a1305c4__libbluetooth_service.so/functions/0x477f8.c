// 功能：实现 changeUTF8CharEndToValid：中止执行流程或报告断言失败；调用 spbt::BTUTF8CharCheck::changeUTF8CharEndToValid、checkLastUTF8HeadInChar、memset、__android_log_print、abort，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 LAB_00047832，根据条件分支处理。
// 名称：changeUTF8CharEndToValid
// 地址：0x477f8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTUTF8CharCheck::changeUTF8CharEndToValid(unsigned char*, unsigned int) */

void __thiscall
spbt::BTUTF8CharCheck::changeUTF8CharEndToValid(BTUTF8CharCheck *this,uchar *param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;

  for (uVar3 = 0; (uVar3 != param_2 && (param_1[uVar3] != '\0')); uVar3 = uVar3 + 1) {
  }
  uVar1 = checkLastUTF8HeadInChar(this,param_1,uVar3);
  if (uVar1 < uVar3) {
    if (param_1 == (uchar *)0x0) {
      uVar4 = 0xf2;
      pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      goto LAB_00047832;
    }
    memset(param_1 + uVar1,0,uVar3 - uVar1);
  }
  uVar1 = checkLastUTF8HeadInChar(this,param_1,uVar3);
  if (uVar1 == uVar3) {
    return;
  }
  uVar4 = 0xf7;
  pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
LAB_00047832:
  __android_log_print(6,"BtUtf8CharCheck",pcVar2,"BluetoothCallBackEventHandler/BtUtf8CharCheck.cpp"
                      ,"changeUTF8CharEndToValid",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}
