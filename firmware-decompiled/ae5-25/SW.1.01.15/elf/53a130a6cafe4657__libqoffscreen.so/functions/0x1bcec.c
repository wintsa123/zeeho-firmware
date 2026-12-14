// 功能：实现 lockFace：执行同步、等待或加解锁操作；调用 QFontEngineFT::lockFace、QMutex::lock、FT_Set_Char_Size、FT_Set_Transform，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lockFace
// 地址：0x1bcec
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::lockFace(QFontEngineFT::Scaling) const */

int __thiscall QFontEngineFT::lockFace(QFontEngineFT *this,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  QFontEngineFT *pQVar8;

  pQVar8 = this;
  iVar3 = param_2;
  QMutex::lock();
  piVar5 = *(int **)(this + 0x88);
  iVar7 = *piVar5;
  if (param_2 == 1) {
    pQVar8 = (QFontEngineFT *)0x0;
    iVar2 = (uint)*(ushort *)(iVar7 + 0x44) << 6;
    FT_Set_Char_Size(iVar7,iVar2,iVar2,0,0,iVar3);
    iVar3 = *(int *)(this + 0x88);
    iVar2 = (uint)*(ushort *)(iVar7 + 0x44) << 6;
    *(int *)(iVar3 + 4) = iVar2;
    *(int *)(iVar3 + 8) = iVar2;
  }
  else if ((piVar5[1] != *(int *)(this + 0x4f0)) || (piVar5[2] != *(int *)(this + 0x4f4))) {
    pQVar8 = (QFontEngineFT *)0x0;
    FT_Set_Char_Size(iVar7);
    iVar3 = *(int *)(this + 0x88);
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(this + 0x4f0);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(this + 0x4f4);
  }
  iVar3 = *(int *)(this + 0x88);
  if ((((*(int *)(iVar3 + 0xc) != *(int *)(this + 0xb0)) ||
       (*(int *)(iVar3 + 0x18) != *(int *)(this + 0xbc))) ||
      (*(int *)(iVar3 + 0x10) != *(int *)(this + 0xb4))) ||
     (*(int *)(iVar3 + 0x14) != *(int *)(this + 0xb8))) {
    uVar1 = *(undefined4 *)(this + 0xb4);
    uVar4 = *(undefined4 *)(this + 0xb8);
    uVar6 = *(undefined4 *)(this + 0xbc);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(this + 0xb0);
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
    *(undefined4 *)(iVar3 + 0x18) = uVar6;
    FT_Set_Transform(iVar7,(undefined4 *)(iVar3 + 0xc),0,uVar6,pQVar8);
  }
  return iVar7;
}
