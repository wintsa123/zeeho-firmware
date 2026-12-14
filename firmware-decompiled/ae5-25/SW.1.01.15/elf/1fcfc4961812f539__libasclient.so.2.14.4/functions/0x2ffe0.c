// 功能：实现 invalid：处理相关业务逻辑；调用 ShareMemory::invalid、audioPrint、ioctl、failed，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：invalid
// 地址：0x2ffe0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ShareMemory::invalid(unsigned char*, int) */

undefined4 __thiscall ShareMemory::invalid(ShareMemory *this,uchar *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uchar *local_18;
  int iStack_14;

  if (*this == (ShareMemory)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(this + 0x30) < 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","linux/ShareMemory.cpp","cache_invalidate",0x5c,
                 "invalid gCachefd\n");
      return 0;
    }
    local_18 = param_1;
    iStack_14 = param_2;
    iVar1 = ioctl(*(int *)(this + 0x30),0x40084304,&local_18);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","linux/ShareMemory.cpp","cache_invalidate",100,
                 "cache invalidate failed(%d)\n",iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}
