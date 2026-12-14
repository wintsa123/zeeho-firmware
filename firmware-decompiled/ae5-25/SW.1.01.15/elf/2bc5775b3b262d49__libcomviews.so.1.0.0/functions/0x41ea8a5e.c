// 功能：结构化编码字节数据接口：创建 QRinput、追加 8 位数据、拆分并编码为 QRcode 链表。
// 名称：QRcode_encodeDataStructured
// 地址：0x41ea8a5e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
QRcode_encodeDataStructured(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_3 < 1) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    iVar2 = QRinput_new2(param_3,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = QRinput_append(iVar2,2,param_1,param_2);
    if (-1 < iVar3) {
      uVar4 = FUN_41ea8a42(iVar2);
      QRinput_free(iVar2);
      return uVar4;
    }
    QRinput_free();
  }
  return 0;
}
