// 功能：功能未能确认；可见打开文件流、从文件流读取数据的操作。
// 名称：thunk_FUN_00034118
// 地址：0x3bb06
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00034118(void *param_1,size_t param_2)

{
  FILE *__stream;
  undefined4 uVar1;
  size_t sVar2;

  __stream = fopen("/dev/urandom","rb");
  if (__stream == (FILE *)0x0) {
    puts("Could not open /dev/urandom.");
    uVar1 = 0xffffffff;
  }
  else {
    sVar2 = fread(param_1,1,param_2,__stream);
    fclose(__stream);
    uVar1 = 0;
    if (param_2 != sVar2) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
