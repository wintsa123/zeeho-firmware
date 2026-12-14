// 功能：实现 BUF_strlcpy：处理相关业务逻辑；调用 strlen，操作全局量 LAB_001ce57e，根据条件分支处理，包含循环遍历。
// 名称：BUF_strlcpy
// 地址：0x1ce554
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t BUF_strlcpy(char *dst,char *src,size_t siz)

{
  char *pcVar1;
  size_t sVar2;
  char cVar3;
  int iVar4;

  if (siz < 2) {
    iVar4 = 0;
    if (siz == 0) {
      iVar4 = 0;
      goto LAB_001ce57e;
    }
  }
  else {
    cVar3 = *src;
    if (cVar3 == '\0') {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      pcVar1 = dst;
      do {
        src = src + 1;
        siz = siz - 1;
        dst = pcVar1 + 1;
        *pcVar1 = cVar3;
        iVar4 = iVar4 + 1;
        if (siz == 1) break;
        cVar3 = *src;
        pcVar1 = dst;
      } while (cVar3 != '\0');
    }
  }
  *dst = '\0';
LAB_001ce57e:
  sVar2 = strlen(src);
  return sVar2 + iVar4;
}
