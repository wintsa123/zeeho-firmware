// 功能：析构 VideoRender 对象。
// 名称：~VideoRender
// 地址：0x133a8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::~VideoRender() */

VideoRender * __thiscall video::VideoRender::~VideoRender(VideoRender *this)

{
  int iVar1;
  int iVar2;
  VideoRender *pVVar3;
  VideoRender *pVVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  VideoRender *pVVar10;

  *(undefined ***)this = &PTR_getVersion_00026e1c;
  puVar9 = &DAT_00015858;
  pVVar10 = this;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoRender.cpp","~VideoRender",0x44,"%s 0x%x\n",
           &DAT_00015858,this);
  if (*(int *)(this + 4) != 0) {
    iVar1 = PE_VPP_Close();
    if (iVar1 != 0) {
      LogPrint("<4>[video][%s %s %s %d] BUG: ","","VideoRender.cpp","~VideoRender",0x48,
               "VPP_SUCCESSFUL == ret\n",puVar9,pVVar10);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(undefined4 *)(this + 4) = 0;
  }
  pVVar10 = this + 0x14;
  pVVar3 = *(VideoRender **)pVVar10;
  if (pVVar3 != pVVar10) {
    do {
      pvVar5 = *(void **)(pVVar3 + 8);
      if (pvVar5 != (void *)0x0) {
        uVar6 = *(uint *)((int)pvVar5 + 4);
        if (uVar6 != 0) {
          iVar1 = getpagesize();
          uVar8 = iVar1 - 1;
          uVar7 = uVar6 & uVar8;
          iVar2 = munmap((void *)(uVar6 - uVar7),*(int *)((int)pvVar5 + 8) + uVar8 + uVar7 & -iVar1)
          ;
          if (iVar2 != 0) {
            LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","~VideoRender",0x5a,
                     "munmap failed! VA=0x%x(0x%x), size=%d(%d)\n",*(int *)((int)pvVar5 + 4),
                     *(int *)((int)pvVar5 + 4) - uVar7,*(int *)((int)pvVar5 + 8),
                     -iVar1 & *(int *)((int)pvVar5 + 8) + uVar8 + uVar7);
          }
        }
        operator_delete(pvVar5,0xc);
      }
      pVVar3 = *(VideoRender **)pVVar3;
    } while (pVVar3 != pVVar10);
    pVVar3 = *(VideoRender **)(this + 0x14);
    while (pVVar3 != pVVar10) {
      pVVar4 = *(VideoRender **)pVVar3;
      operator_delete(pVVar3);
      pVVar3 = pVVar4;
    }
  }
  return this;
}
