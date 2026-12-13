// 功能：功能未能确认；可见刷新流缓冲区、关闭文件流的操作。
// 名称：xmlFileClose
// 地址：0x47cc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlFileClose(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (FILE *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((stdout == param_1) || (stderr == param_1)) {
      iVar1 = fflush(param_1);
      if (iVar1 < 0) {
        FUN_00047c90(0,"fflush()");
      }
    }
    else if ((stdin != param_1) && (iVar1 = fclose(param_1), iVar1 == -1)) {
      FUN_00047c90(0,"fclose()");
      return 0xffffffff;
    }
    uVar2 = 0;
  }
  return uVar2;
}
