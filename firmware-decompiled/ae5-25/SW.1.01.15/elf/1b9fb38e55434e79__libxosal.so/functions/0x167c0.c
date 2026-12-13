// 功能：构造 ShareMemory 对象。
// 名称：ShareMemory
// 地址：0x167c0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::ShareMemory(XOSAL::ShareMemory::Info_t*, bool) */

ShareMemory * __thiscall
XOSAL::ShareMemory::ShareMemory(ShareMemory *this,Info_t *param_1,bool param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;

  *this = (ShareMemory)0x0;
  this[0x28] = (ShareMemory)0x1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (param_1 != (Info_t *)0x0) {
    if (*(int *)param_1 == 0) {
      pvVar4 = shmat(*(int *)(param_1 + 0x14),(void *)0x0,0);
      if (pvVar4 != (void *)0xffffffff) {
        uVar8 = *(undefined4 *)(param_1 + 0xc);
        uVar7 = *(undefined4 *)param_1;
        uVar10 = *(undefined4 *)(param_1 + 4);
        *this = (ShareMemory)0x0;
        *(void **)(this + 0x1c) = pvVar4;
        uVar9 = *(undefined4 *)(param_1 + 8);
        uVar6 = *(undefined4 *)(param_1 + 0x10);
        uVar5 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(this + 0x20) = uVar8;
        *(undefined4 *)(this + 0x10) = uVar8;
        *(undefined4 *)(this + 0x14) = uVar6;
        *(undefined4 *)(this + 0x18) = uVar5;
        *(undefined4 *)(this + 4) = uVar7;
        *(undefined4 *)(this + 8) = uVar10;
        *(undefined4 *)(this + 0xc) = uVar9;
        return this;
      }
      piVar1 = __errno_location();
      uVar5 = *(undefined4 *)(param_1 + 0x14);
      iVar3 = *piVar1;
      pcVar2 = strerror(iVar3);
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0xf9,
               "mmap for shrmid(%d) failed(errno=%d/%s)\n",uVar5,iVar3,pcVar2);
    }
    else if (*(int *)param_1 == 1) {
      iVar3 = open64("/dev/mem",2);
      *(int *)(this + 0x2c) = iVar3;
      if (iVar3 < 0) {
        LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x100,
                 "open %s failed\n","/dev/mem");
        *(undefined4 *)(this + 0x2c) = 0xffffffff;
      }
      else {
        iVar3 = open64("/dev/cache",2);
        *(int *)(this + 0x30) = iVar3;
        if (iVar3 < 0) {
          iVar3 = close(*(int *)(this + 0x2c));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x108,"close failed\n");
          }
          *(undefined4 *)(this + 0x2c) = 0xffffffff;
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x10a
                   ,"open %s failed\n","/dev/cache");
        }
        else {
          iVar3 = getpagesize();
          uVar11 = iVar3 - 1U & *(uint *)(param_1 + 8);
          pvVar4 = mmap64((void *)0x0,(iVar3 - 1U) + *(int *)(param_1 + 0xc) + uVar11 & -iVar3,3,
                          0x2001,*(int *)(this + 0x2c),(ulonglong)(*(uint *)(param_1 + 8) & -iVar3))
          ;
          if (pvVar4 == (void *)0xffffffff) {
            *(undefined4 *)(this + 0x1c) = 0;
          }
          else {
            iVar3 = (int)pvVar4 + uVar11;
            *(int *)(this + 0x1c) = iVar3;
            if (iVar3 != 0) {
              uVar8 = *(undefined4 *)(param_1 + 0xc);
              uVar7 = *(undefined4 *)param_1;
              uVar10 = *(undefined4 *)(param_1 + 4);
              uVar5 = *(undefined4 *)(param_1 + 8);
              uVar6 = *(undefined4 *)(param_1 + 0x10);
              uVar9 = *(undefined4 *)(param_1 + 0x14);
              *this = (ShareMemory)0x1;
              *(undefined4 *)(this + 0x20) = uVar8;
              *(undefined4 *)(this + 0x10) = uVar8;
              *(undefined4 *)(this + 4) = uVar7;
              *(undefined4 *)(this + 8) = uVar10;
              *(undefined4 *)(this + 0xc) = uVar5;
              *(undefined4 *)(this + 0x14) = uVar6;
              *(undefined4 *)(this + 0x18) = uVar9;
              return this;
            }
          }
          iVar3 = close(*(int *)(this + 0x2c));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x11b,"close failed\n");
          }
          *(undefined4 *)(this + 0x2c) = 0xffffffff;
          iVar3 = close(*(int *)(this + 0x30));
          if (iVar3 != 0) {
            LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",
                     0x11e,"close failed\n");
          }
          *(undefined4 *)(this + 0x30) = 0xffffffff;
          LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x120
                   ,"mmap for phys memory failed\n");
        }
      }
    }
    else {
      LogPrint("<3>[xxxxxxxxxx][%s %s %s %d] ERR: ","","src/ShareMemory.cpp","ShareMemory",0x124,
               "unkown type\n");
    }
  }
  return this;
}
