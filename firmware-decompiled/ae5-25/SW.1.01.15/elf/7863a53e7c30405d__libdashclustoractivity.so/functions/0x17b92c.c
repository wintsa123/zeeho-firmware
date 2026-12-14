// 功能：QRspec_lengthIndicator：返回指定模式与版本下的长度指示符位数，查表 DAT_001a9684，按版本 <10、<27、否则分档。
// 名称：QRspec_lengthIndicator
// 地址：0x17b92c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRspec_lengthIndicator(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QRinput_isSplittableMode();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 < 10) {
      iVar1 = 0;
    }
    else if (param_2 < 0x1b) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    uVar2 = *(undefined4 *)(&DAT_001a9684 + (param_1 * 3 + iVar1) * 4);
  }
  return uVar2;
}
