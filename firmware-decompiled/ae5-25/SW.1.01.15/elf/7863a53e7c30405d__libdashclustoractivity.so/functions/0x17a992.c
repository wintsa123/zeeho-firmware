// 功能：QRinput_new2：校验版本<=40 且纠错等级<=3 后分配 0x1c 字节 QRinput 结构，初始化版本、纠错等级与各链表字段为空。
// 名称：QRinput_new2
// 地址：0x17a992
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

uint * QRinput_new2(uint param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;

  if ((param_1 < 0x29) && (param_2 < 4)) {
    puVar2 = malloc(0x1c);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = param_2;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}
