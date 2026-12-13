// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0001f73c
// 地址：0x1f73c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f73c(int param_1,uchar param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001f66c(param_1,param_3,param_3 + 4,param_4,param_4);
  if (iVar1 == 0) {
    snprintf((char *)(param_1 + 0x90),0x80,"option \'%c\' requires an argument",param_2);
    uVar2 = 0xbebbb1b7;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
