// 功能：实现 detect：处理相关业务逻辑；调用 uchardet_new、feof、uchardet_data_end、uchardet_get_charset、puts，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。
// 名称：detect
// 地址：0x10d08
// 组件：uchardet
// 反编译器：Ghidra 12.2

/* detect(_IO_FILE*) */

void detect(_IO_FILE *param_1)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  char *__s;

  uVar1 = uchardet_new();
  do {
    iVar2 = feof(param_1);
    if (iVar2 != 0) {
      uchardet_data_end(uVar1);
      __s = (char *)uchardet_get_charset(uVar1);
      if (*__s == '\0') {
        puts("unknown");
      }
      else {
        puts(__s);
      }
      uchardet_delete(uVar1);
      return;
    }
    sVar3 = fread(buffer,1,0x10000,param_1);
    iVar2 = uchardet_handle_data(uVar1,buffer,sVar3);
  } while (iVar2 == 0);
  fwrite("Handle data error.\n",1,0x13,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
