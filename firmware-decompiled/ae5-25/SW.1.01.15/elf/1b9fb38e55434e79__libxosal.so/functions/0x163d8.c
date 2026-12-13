// 功能：构造 ShareMemory 对象。
// 名称：ShareMemory
// 地址：0x163d8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::ShareMemory(unsigned char*, int, bool) */

ShareMemory * __thiscall
XOSAL::ShareMemory::ShareMemory(ShareMemory *this,uchar *param_1,int param_2,bool param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  *this = (ShareMemory)0x1;
  this[0x28] = (ShareMemory)0x1;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = open64("/dev/mem",2);
  *(int *)(this + 0x2c) = iVar1;
  if (iVar1 < 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x7b,
             "open %s failed\n","/dev/mem");
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    return this;
  }
  iVar1 = open64("/dev/cache",2);
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 < 0) {
    iVar1 = close(*(int *)(this + 0x2c));
    if (iVar1 != 0) {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x83,
               "close failed\n");
    }
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x85,
             "open %s failed\n","/dev/cache");
    return this;
  }
  iVar1 = getpagesize();
  uVar3 = iVar1 - 1U & (uint)param_1;
  pvVar2 = mmap64((void *)0x0,(iVar1 - 1U) + param_2 + uVar3 & -iVar1,3,0x2001,*(int *)(this + 0x2c)
                  ,(ulonglong)(-iVar1 & (uint)param_1));
  if (pvVar2 == (void *)0xffffffff) {
    *(undefined4 *)(this + 0x1c) = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
    *(int *)(this + 0x1c) = iVar1;
    if (iVar1 != 0) {
      *(int *)(this + 0x20) = param_2;
      *(undefined4 *)(this + 4) = 1;
      *(uchar **)(this + 0xc) = param_1;
      *(int *)(this + 0x10) = param_2;
      *(undefined4 *)(this + 0x14) = 0xffffffff;
      *(undefined4 *)(this + 0x18) = 0xffffffff;
      *(undefined4 *)(this + 8) = 0x18;
      return this;
    }
  }
  iVar1 = close(*(int *)(this + 0x2c));
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x8d,
             "close failed\n");
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  iVar1 = close(*(int *)(this + 0x30));
  if (iVar1 != 0) {
    LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x90,
             "close failed\n");
  }
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x92,
           "map phys mem failed\n");
  return this;
}
