// 功能：把接收到的封面图片数据追加写入配置路径下的文件并赋予权限。
// 名称：FUN_00048cbc
// 地址：0x48cbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00048cbc(void *param_1,size_t param_2)

{
  size_t sVar1;
  FILE *__s;

  strcpy(&DAT_00126d68,&DAT_00126c68);
  strcat(&DAT_00126d68,&DAT_00126c54);
  sVar1 = strlen(&DAT_00126d68);
  *(undefined4 *)(&DAT_00126d68 + sVar1) = 0x67706a2e;
  (&DAT_00126d6c)[sVar1] = 0;
  bw_debug(0,"recv image data:%d,write:%s",param_2,&DAT_00126d68);
  DAT_00126d68 = 0;
  strcat(&DAT_00126d68,&DAT_00126c68);
  strcat(&DAT_00126d68,&DAT_00126c54);
  sVar1 = strlen(&DAT_00126d68);
  *(undefined4 *)(&DAT_00126d68 + sVar1) = 0x67706a2e;
  (&DAT_00126d6c)[sVar1] = 0;
  __s = fopen(&DAT_00126d68,"ab+");
  if (__s == (FILE *)0x0) {
    return;
  }
  DAT_00126d68 = 0;
  strcat(&DAT_00126d68,&DAT_00126c68);
  strcat(&DAT_00126d68,&DAT_00126c54);
  sVar1 = strlen(&DAT_00126d68);
  *(undefined4 *)(&DAT_00126d68 + sVar1) = 0x67706a2e;
  (&DAT_00126d6c)[sVar1] = 0;
  chmod(&DAT_00126d68,0x1ff);
  fwrite(param_1,param_2,1,__s);
  fclose(__s);
  return;
}
