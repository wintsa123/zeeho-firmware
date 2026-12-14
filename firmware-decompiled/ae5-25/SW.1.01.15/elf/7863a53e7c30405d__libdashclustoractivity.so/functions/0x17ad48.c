// 功能：QRinput_appendECIheader：ECI 值<1000000 时以模式 5 追加 4 字节大端 ECI 数据段，非法值设 errno=22 返回 -1。
// 名称：QRinput_appendECIheader
// 地址：0x17ad48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRinput_appendECIheader(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint local_c;
  undefined4 uStack_8;

  uStack_8 = param_3;
  if (param_2 < 1000000) {
    local_c = param_2 & 0xffffff;
    uVar2 = QRinput_append(param_1,5,4,&local_c,param_1);
  }
  else {
    local_c = param_2;
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
