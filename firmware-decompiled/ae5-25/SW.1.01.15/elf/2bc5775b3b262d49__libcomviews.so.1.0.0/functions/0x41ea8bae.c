// 功能：创建 QRinput 对象：校验 version<41 与 level<4，初始化版本/纠错与链表/FNC1 字段。
// 名称：QRinput_new2
// 地址：0x41ea8bae
// 组件：libcomviews.so.1.0.0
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
