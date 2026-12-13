// 功能：功能未能确认；检查函数指针 DAT_00372724 是否为空。
// 名称：CRYPTO_malloc_locked
// 地址：0x1be4e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_malloc_locked(int num,char *file,int line)

{
  void *pvVar1;

  if (num < 1) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (DAT_00362804 != 0) {
      DAT_00362804 = 0;
    }
    if (DAT_00372724 != (code *)0x0) {
      if (DAT_00362808 != 0) {
        DAT_00362808 = 0;
      }
      (*DAT_00372724)(0,num,file,line,0);
    }
    pvVar1 = (void *)(*DAT_00362828)(num,file,line);
    if (DAT_00372724 != (code *)0x0) {
      (*DAT_00372724)(pvVar1,num,file,line,1);
    }
  }
  return pvVar1;
}
