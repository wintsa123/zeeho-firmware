// 功能：析构 ClientRender 对象。
// 名称：~ClientRender
// 地址：0x12cbc
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::~ClientRender() */

ClientRender * __thiscall video::ClientRender::~ClientRender(ClientRender *this)

{
  ClientRender *pCVar1;
  int iVar2;
  int iVar3;
  Mutex *this_00;
  ClientRender *pCVar4;
  ClientRender *pCVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  *(undefined ***)this = &PTR_getVersion_00025e58;
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  this_00 = *(Mutex **)(this + 0x14);
  if (this_00 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
  }
  pCVar1 = this + 8;
  pCVar4 = *(ClientRender **)pCVar1;
  if (pCVar4 != pCVar1) {
    do {
      pvVar6 = *(void **)(pCVar4 + 8);
      if (pvVar6 != (void *)0x0) {
        uVar7 = *(uint *)((int)pvVar6 + 4);
        if (uVar7 != 0) {
          iVar2 = getpagesize();
          uVar9 = iVar2 - 1;
          uVar8 = uVar7 & uVar9;
          iVar3 = munmap((void *)(uVar7 - uVar8),*(int *)((int)pvVar6 + 8) + uVar9 + uVar8 & -iVar2)
          ;
          if (iVar3 != 0) {
            LogPrint("<3>[video][%s %s %s %d] ERR: ","","ClientRender.cpp","~ClientRender",0x47,
                     "munmap failed! VA=0x%x(0x%x), size=%d(%d)\n",*(int *)((int)pvVar6 + 4),
                     *(int *)((int)pvVar6 + 4) - uVar8,*(int *)((int)pvVar6 + 8),
                     -iVar2 & *(int *)((int)pvVar6 + 8) + uVar9 + uVar8);
          }
        }
        operator_delete(pvVar6,0xc);
      }
      pCVar4 = *(ClientRender **)pCVar4;
    } while (pCVar4 != pCVar1);
    pCVar4 = *(ClientRender **)(this + 8);
    while (pCVar4 != pCVar1) {
      pCVar5 = *(ClientRender **)pCVar4;
      operator_delete(pCVar4);
      pCVar4 = pCVar5;
    }
  }
  return this;
}
