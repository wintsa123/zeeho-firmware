// 功能：QTextStream：设置 Codec。
// 名称：setCodec
// 地址：0x4155f1ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setCodec(QTextCodec*) */

QTextStream * __thiscall QTextStream::setCodec(QTextStream *this,QTextCodec *param_1)

{
  QTextStream *pQVar1;
  code *pcVar2;
  int iVar3;
  QTextStream *pQVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  undefined4 unaff_r5;
  ConverterState *this_00;
  undefined4 unaff_r6;
  longlong lVar7;
  int iVar8;

  puVar6 = *(undefined4 **)(this + 4);
  pQVar1 = this;
  if ((*(int *)(puVar6[0x18] + 4) == 0) ||
     (pQVar1 = (QTextStream *)(**(code **)(*(int *)*puVar6 + 0x30))(), pQVar1 != (QTextStream *)0x0)
     ) {
    puVar6[7] = param_1;
    return pQVar1;
  }
  lVar7 = pos(this);
  iVar3 = (int)((ulonglong)lVar7 >> 0x20);
  pQVar1 = (QTextStream *)lVar7;
  puVar6[7] = param_1;
  if (lVar7 < 0) {
    return pQVar1;
  }
  if (*(int *)(puVar6[0x18] + 4) == 0) {
    return pQVar1;
  }
  piVar5 = *(int **)(this + 4);
  piVar5[0x28] = 0;
  if (*piVar5 == 0) {
    if (((int *)piVar5[4] != (int *)0x0) &&
       (pQVar4 = *(QTextStream **)(*(int *)piVar5[4] + 4), iVar8 = (int)pQVar4 >> 0x1f,
       (int)((iVar8 - iVar3) - (uint)(pQVar4 < pQVar1)) < 0 ==
       (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)(pQVar4 < pQVar1))))) {
      piVar5[5] = (int)pQVar1;
      return (QTextStream *)0x1;
    }
  }
  else {
    iVar8 = iVar3;
    FUN_4155ecfc(piVar5);
    pcVar2 = *(code **)(*(int *)*piVar5 + 0x44);
    pQVar1 = (QTextStream *)
             (*pcVar2)((int *)*piVar5,pcVar2,pQVar1,iVar3,iVar8,unaff_r4,unaff_r5,unaff_r6);
    if (pQVar1 != (QTextStream *)0x0) {
      FUN_4155d654(piVar5);
      FUN_4155d2b0(piVar5 + 8);
      FUN_4155d2b0(piVar5 + 0xf);
      this_00 = (ConverterState *)piVar5[0x16];
      if (this_00 != (ConverterState *)0x0) {
        QTextCodec::ConverterState::~ConverterState(this_00);
        operator_delete(this_00);
      }
      piVar5[0x16] = 0;
      piVar5[0xf] = piVar5[0xf] | 1;
      return pQVar1;
    }
  }
  return (QTextStream *)0x0;
}
