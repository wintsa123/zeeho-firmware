// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：FUN_001d1aea
// 地址：0x1d1aea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1aea(int param_1,int param_2,undefined1 param_3)

{
  FILE *__stream;
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_001d1cd8(param_1,4,0,"filename=<null>");
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    __stream = (FILE *)FUN_001d18ec(param_2,&DAT_00252330);
    if (__stream == (FILE *)0x0) {
      FUN_001d1cd8(param_1,4,0,"filename=%s",param_2);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      FUN_001d1b68(param_1,__stream,param_3);
      fclose(__stream);
      uVar1 = *(undefined4 *)(param_1 + 0x38);
    }
  }
  return uVar1;
}
