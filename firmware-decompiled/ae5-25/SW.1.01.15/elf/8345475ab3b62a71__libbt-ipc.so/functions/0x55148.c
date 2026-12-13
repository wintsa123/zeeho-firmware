// 功能：功能未能确认；可见对 access、fopen 的调用。
// 名称：jpeg_sanity_check
// 地址：0x55148
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 jpeg_sanity_check(char *param_1)

{
  int iVar1;
  FILE *__stream;
  uint uVar2;
  char local_1c;
  char local_1b;

  iVar1 = access(param_1,4);
  if ((iVar1 == 0) && (__stream = fopen(param_1,"rb"), __stream != (FILE *)0x0)) {
    fseek(__stream,0,2);
    uVar2 = ftell(__stream);
    if (4 < uVar2) {
      fseek(__stream,0,0);
      fread(&local_1c,1,2,__stream);
      if ((local_1c == -1) && (local_1b == -0x28)) {
        fseek(__stream,uVar2 - 2,0);
        fread(&local_1c,1,2,__stream);
        if ((local_1c == -1) && (local_1b == -0x27)) {
          fclose(__stream);
          return 1;
        }
      }
    }
    fclose(__stream);
  }
  return 0;
}
