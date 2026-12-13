// 功能：功能未能确认；可见对 sprintf、VectorSignedToFloat 的调用。
// 名称：string_format_size
// 地址：0x18d58
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void string_format_size(uint param_1,uint param_2)

{
  char *__format;
  bool bVar1;
  uint in_fpscr;
  double dVar2;
  char acStack_68 [84];

  bVar1 = param_2 < 0xe9;
  if (param_2 == 0xe8) {
    bVar1 = param_1 < 0xd4a51000;
  }
  if (bVar1) {
    bVar1 = param_2 == 0;
    if (param_2 == 0) {
      bVar1 = param_1 < 1000000000;
    }
    if (bVar1) {
      bVar1 = param_2 == 0;
      if (param_2 == 0) {
        bVar1 = param_1 < 1000000;
      }
      if (bVar1) {
        if (param_2 == 0 && param_1 < 1000) {
          sprintf(acStack_68,"%d Bytes",param_1);
          goto LAB_00018d8e;
        }
        __format = "%0.1f KB";
        dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        dVar2 = dVar2 / 1000.0;
      }
      else {
        __format = "%0.1f MB";
        dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        dVar2 = dVar2 / 1000000.0;
      }
    }
    else {
      dVar2 = (double)FUN_00024694();
      dVar2 = dVar2 / 1000000000.0;
      __format = "%0.1f GB";
    }
  }
  else {
    dVar2 = (double)FUN_00024694();
    dVar2 = dVar2 / 999999995904.0;
    __format = "%0.1f TB";
  }
  sprintf(acStack_68,__format,SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
LAB_00018d8e:
  strdup(acStack_68);
  return;
}
