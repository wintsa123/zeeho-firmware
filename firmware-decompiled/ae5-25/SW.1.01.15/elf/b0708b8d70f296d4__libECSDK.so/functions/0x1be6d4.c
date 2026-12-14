// 功能：实现 CRYPTO_realloc_clean：清理、释放相关资源或注销对象；调用 CRYPTO_malloc、SBORROW4、memcpy、OPENSSL_cleanse，操作全局量 DAT_00372728、DAT_00362820，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_realloc_clean
// 地址：0x1be6d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CRYPTO_realloc_clean(void *addr,int old_num,int num,char *file,int line)

{
  int iVar1;
  void *pvVar2;
  bool bVar3;

  if (addr == (void *)0x0) {
    pvVar2 = CRYPTO_malloc(num,file,line);
    return pvVar2;
  }
  bVar3 = num == old_num;
  iVar1 = num - old_num;
  if (num >= old_num) {
    bVar3 = num == 0;
    iVar1 = num;
  }
  if (bVar3 || iVar1 < 0 != (num < old_num && SBORROW4(num,old_num))) {
    pvVar2 = (void *)0x0;
  }
  else {
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,0,num,file,line,0);
    }
    pvVar2 = (void *)(*DAT_00362820)(num,file,line);
    if (pvVar2 != (void *)0x0) {
      memcpy(pvVar2,addr,old_num);
      OPENSSL_cleanse(addr,old_num);
      (*DAT_00362818)(addr);
    }
    if (DAT_00372728 != (code *)0x0) {
      (*DAT_00372728)(addr,pvVar2,num,file,line,1);
    }
  }
  return pvVar2;
}
