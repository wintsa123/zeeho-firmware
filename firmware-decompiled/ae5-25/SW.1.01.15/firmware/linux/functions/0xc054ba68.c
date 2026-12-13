// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：mode_string
// 地址：0xc054ba68
// 组件：Linux
// 反编译器：Ghidra 12.2

void mode_string(int param_1,int param_2,int param_3)

{
  uchar param3;
  uchar param6;
  uint uVar1;

  uVar1 = *(uint *)(param_3 + 0x34);
  if ((uVar1 & 1) == 0) {
    param3 = 'U';
  }
  else {
    param3 = 'D';
  }
  if ((uVar1 & 4) != 0) {
    param3 = 'V';
  }
  if ((uVar1 & 2) != 0) {
    param3 = 'S';
  }
  if ((*(uint *)(param_3 + 0x30) & 1) == 0) {
    param6 = 'p';
  }
  else {
    param6 = 'i';
  }
  if ((*(uint *)(param_3 + 0x30) & 2) != 0) {
    param6 = 'd';
  }
  snprintf((char *)(param_1 + param_2),0x1000 - param_2,"%c:%dx%d%c-%d\n",param3,
           *(int *)(param_3 + 8),*(int *)(param_3 + 0xc),param6,*(int *)(param_3 + 4));
  return;
}
