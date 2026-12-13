// 功能：功能未能确认；检查函数指针 DAT_00372728 是否为空。
// 名称：CRYPTO_realloc
// 地址：0x1be654
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc(void *addr,int num,char *file,int line)

{
  void *pvVar1;

  if (addr == (void *)0x0) {
    pvVar1 = CRYPTO_malloc(num,file,line);
    return pvVar1;
  }
  if (num < 1) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,0,num,file,line,0);
    }
    pvVar1 = (void *)(*DAT_00362824)(addr,num,file,line);
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,pvVar1,num,file,line,1);
    }
  }
  return pvVar1;
}
