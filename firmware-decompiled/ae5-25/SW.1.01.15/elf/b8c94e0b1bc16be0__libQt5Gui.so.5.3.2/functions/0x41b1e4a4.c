// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QTextCharFormat::QTextCharFormat、QTextFormat::~QTextFormat、FUN_41b1db32、memcpy、QTextFormat::QTextFormat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1e4a4
// 地址：0x41b1e4a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e4a4(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  QTextFormat *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTextFormat *this;
  uint *puVar6;
  QTextFormat *pQVar7;
  uint uVar8;
  uint uVar9;
  QTextFormat *__dest;
  QTextCharFormat *pQVar10;
  QTextFormat *pQVar11;

  puVar6 = (uint *)*param_1;
  uVar9 = *puVar6;
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((puVar6[2] & 0x7fffffff) == param_3) && (uVar9 < 2)) {
    pQVar10 = (QTextCharFormat *)(puVar6[3] + puVar6[1] * 8 + (int)puVar6);
    pQVar7 = (QTextFormat *)(puVar6[3] + param_2 * 8 + (int)puVar6);
    if ((int)puVar6[1] < (int)param_2) {
      for (; pQVar7 != (QTextFormat *)pQVar10; pQVar10 = pQVar10 + 8) {
        QTextCharFormat::QTextCharFormat(pQVar10);
      }
    }
    else {
      for (; pQVar7 != (QTextFormat *)pQVar10; pQVar7 = pQVar7 + 8) {
        QTextFormat::~QTextFormat(pQVar7);
      }
    }
    puVar6[1] = param_2;
  }
  else {
    puVar6 = (uint *)FUN_41b1db32(param_3,param_4,param_3,puVar6[2] & 0x7fffffff,param_1,param_2,
                                  param_3);
    iVar3 = *param_1;
    iVar5 = *(int *)(iVar3 + 0xc);
    pQVar7 = (QTextFormat *)(iVar3 + iVar5);
    puVar6[1] = param_2;
    uVar1 = *(uint *)(iVar3 + 4);
    if ((int)param_2 <= (int)uVar1) {
      uVar1 = param_2;
    }
    pQVar11 = (QTextFormat *)(iVar3 + iVar5 + uVar1 * 8);
    __dest = (QTextFormat *)((int)puVar6 + puVar6[3]);
    if (uVar9 < 2) {
      pQVar10 = (QTextCharFormat *)(__dest + ((int)pQVar11 - (int)pQVar7));
      memcpy(__dest,pQVar7,(int)pQVar11 - (int)pQVar7);
      iVar5 = *param_1;
      iVar3 = *(int *)(iVar5 + 4);
      if ((int)param_2 < iVar3) {
        iVar4 = *(int *)(iVar5 + 0xc);
        for (pQVar7 = (QTextFormat *)(iVar5 + iVar4 + param_2 * 8);
            pQVar7 != (QTextFormat *)(iVar5 + iVar4 + iVar3 * 8); pQVar7 = pQVar7 + 8) {
          QTextFormat::~QTextFormat(pQVar7);
        }
      }
    }
    else {
      this = __dest;
      for (pQVar2 = pQVar7; pQVar11 != pQVar2; pQVar2 = pQVar2 + 8) {
        QTextFormat::QTextFormat(this,pQVar2);
        this = this + 8;
      }
      pQVar10 = (QTextCharFormat *)(__dest + ((int)pQVar11 - (int)pQVar7));
    }
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      uVar8 = puVar6[1];
      uVar1 = puVar6[3];
      for (; pQVar10 != (QTextCharFormat *)((int)puVar6 + uVar1 + uVar8 * 8); pQVar10 = pQVar10 + 8)
      {
        QTextCharFormat::QTextCharFormat(pQVar10);
      }
    }
    *(byte *)((int)puVar6 + 0xb) =
         *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar6 != (uint *)*param_1) {
    iVar3 = FUN_41ad6ab4();
    if (iVar3 == 0) {
      if ((param_3 == 0) || (1 < uVar9)) {
        FUN_41b18216();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,4);
      }
    }
    *param_1 = (int)puVar6;
  }
  return;
}
