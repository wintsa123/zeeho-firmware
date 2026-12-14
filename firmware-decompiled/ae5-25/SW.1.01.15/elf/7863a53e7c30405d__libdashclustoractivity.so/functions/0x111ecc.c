// 功能：QVector<LineElement>::reallocData：按 0x10 字节元素重分配并搬移线段元素，新增元素清零并置端点 -1，最后释放旧数据块。
// 名称：reallocData
// 地址：0x111ecc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<LineElement>::reallocData(int, int, QFlags<QArrayData::AllocationOption>) */

void __thiscall
QVector<LineElement>::reallocData
          (QVector<LineElement> *this,int param_1,uint param_2,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  RefCount *pRVar7;
  undefined4 *puVar8;
  RefCount *pRVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;

  if (param_2 == 0) {
    pRVar7 = (RefCount *)&QArrayData::shared_null;
  }
  else {
    pRVar7 = *(RefCount **)this;
    uVar5 = *(uint *)(pRVar7 + 8) & 0x7fffffff;
    if ((uVar5 == param_2) && (uVar5 = *(uint *)pRVar7, uVar5 < 2)) {
      if (*(int *)(pRVar7 + 4) < param_1) {
        iVar2 = *(int *)(pRVar7 + 0xc);
        for (pRVar9 = pRVar7 + iVar2 + *(int *)(pRVar7 + 4) * 0x10;
            pRVar7 + iVar2 + param_1 * 0x10 != pRVar9; pRVar9 = pRVar9 + 0x10) {
          *(undefined4 *)pRVar9 = 0;
          *(undefined4 *)(pRVar9 + 4) = 0;
          *(undefined4 *)(pRVar9 + 8) = 0xffffffff;
          *(undefined4 *)(pRVar9 + 0xc) = 0xffffffff;
        }
      }
      *(int *)(pRVar7 + 4) = param_1;
    }
    else {
      pRVar7 = (RefCount *)
               QTypedArrayData<LineElement>::allocate
                         (param_2,param_4,param_2,uVar5,this,param_1,param_2);
      if (pRVar7 == (RefCount *)0x0) {
        qBadAlloc();
      }
      iVar13 = *(int *)this;
      *(int *)(pRVar7 + 4) = param_1;
      iVar10 = *(int *)(iVar13 + 4);
      puVar11 = (undefined4 *)(iVar13 + *(int *)(iVar13 + 0xc));
      iVar2 = iVar10;
      if (param_1 <= iVar10) {
        iVar2 = param_1;
      }
      iVar6 = *(int *)(pRVar7 + 0xc);
      puVar8 = (undefined4 *)(*(int *)(iVar13 + 0xc) + iVar2 * 0x10 + iVar13);
      pRVar9 = pRVar7 + iVar6;
      for (puVar12 = puVar11; puVar8 != puVar12; puVar12 = puVar12 + 4) {
        uVar4 = puVar12[2];
        uVar3 = puVar12[1];
        uVar1 = *puVar12;
        *(undefined4 *)(pRVar9 + 0xc) = puVar12[3];
        *(undefined4 *)(pRVar9 + 8) = uVar4;
        *(undefined4 *)(pRVar9 + 4) = uVar3;
        *(undefined4 *)pRVar9 = uVar1;
        pRVar9 = pRVar9 + 0x10;
      }
      pRVar9 = pRVar7 + iVar6 + ((int)puVar8 - (int)puVar11);
      if (iVar10 < param_1) {
        for (; pRVar9 != pRVar7 + iVar6 + param_1 * 0x10; pRVar9 = pRVar9 + 0x10) {
          *(undefined4 *)pRVar9 = 0;
          *(undefined4 *)(pRVar9 + 4) = 0;
          *(undefined4 *)(pRVar9 + 8) = 0xffffffff;
          *(undefined4 *)(pRVar9 + 0xc) = 0xffffffff;
        }
      }
      pRVar7[0xb] = (RefCount)((byte)pRVar7[0xb] & 0x7f | *(byte *)(iVar13 + 0xb) & 0x80);
    }
  }
  if (pRVar7 != *(RefCount **)this) {
    iVar2 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar2 == 0) {
      QArrayData::deallocate(*(QArrayData **)this,0x10,4);
    }
    *(RefCount **)this = pRVar7;
  }
  return;
}
