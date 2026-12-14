// 功能：实现 mDNSPosixRemoveFDFromEventLoop：清理、释放相关资源或注销对象；调用 RemoveFromList、free，操作全局量 DAT_0036d41c、DAT_0036d428，根据条件分支处理，包含循环遍历。
// 名称：mDNSPosixRemoveFDFromEventLoop
// 地址：0x147ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSPosixRemoveFDFromEventLoop(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  bool bVar5;

  if (DAT_0036d41c != (void *)0x0) {
    uVar3 = *(uint *)((int)DAT_0036d41c + 8);
    bVar5 = uVar3 <= param_1;
    pvVar4 = DAT_0036d41c;
    while( true ) {
      if (param_1 == uVar3) {
        uVar3 = param_1 + 0x1f & (int)param_1 >> 0x20;
        if (!bVar5) {
          uVar3 = param_1;
        }
        iVar2 = ((int)uVar3 >> 5) * 4;
        uVar3 = param_1 & 0x1f;
        if (-1 < (int)-param_1) {
          uVar3 = -(-param_1 & 0x1f);
        }
        *(uint *)(&DAT_0036d428 + iVar2) = *(uint *)(&DAT_0036d428 + iVar2) & ~(1 << (uVar3 & 0xff))
        ;
        RemoveFromList(&DAT_0036d41c,pvVar4);
        free(pvVar4);
        bVar5 = false;
        DAT_0036d4a8 = 0;
        if (DAT_0036d41c != (void *)0x0) {
          iVar2 = 0;
          pvVar4 = DAT_0036d41c;
          do {
            piVar1 = (int *)((int)pvVar4 + 8);
            pvVar4 = *(void **)((int)pvVar4 + 0xc);
            if (iVar2 < *piVar1) {
              bVar5 = true;
              iVar2 = *piVar1;
            }
          } while (pvVar4 != (void *)0x0);
          if (bVar5) {
            DAT_0036d4a8 = iVar2;
          }
        }
        return 0;
      }
      pvVar4 = *(void **)((int)pvVar4 + 0xc);
      if (pvVar4 == (void *)0x0) break;
      uVar3 = *(uint *)((int)pvVar4 + 8);
      bVar5 = param_1 <= uVar3;
    }
  }
  return 0xfffefffe;
}
