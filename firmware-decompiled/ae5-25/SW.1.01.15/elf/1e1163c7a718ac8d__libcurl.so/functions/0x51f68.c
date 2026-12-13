// 功能：功能未能确认；可见对 curl_getenv、fopen64 的调用。
// 名称：FUN_00051f68
// 地址：0x51f68
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00051f68(void)

{
  FILE *pFVar1;
  char *__filename;
  FILE *__stream;
  int iVar2;

  pFVar1 = DAT_00076f7c;
  if ((DAT_00076f7c != (FILE *)0x0) ||
     (__filename = (char *)curl_getenv("SSLKEYLOGFILE"), __filename == (char *)0x0)) {
    return;
  }
  __stream = fopen64(__filename,"a");
  DAT_00076f7c = __stream;
  if ((__stream != (FILE *)0x0) && (iVar2 = setvbuf(__stream,(char *)0x0,1,0x1000), iVar2 != 0)) {
    fclose(__stream);
    DAT_00076f7c = pFVar1;
  }
  (*DAT_00075874)(__filename);
  return;
}
