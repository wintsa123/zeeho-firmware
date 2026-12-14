// 功能：实现 xmlParsePubidLiteral：解析输入并执行相应处理流程；调用 FUN_0003446a、xmlNextChar、xmlErrMemory、FUN_00034440、FUN_0003282c，操作全局量 LAB_000347e0，根据条件分支处理，包含循环遍历。
// 名称：xmlParsePubidLiteral
// 地址：0x3476c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParsePubidLiteral(int param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;

  uVar4 = *(undefined4 *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0x124) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if ((500 < *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc)) &&
       (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 500)) {
      FUN_0003446a();
    }
  }
  uVar8 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if ((uVar8 == 0x22) || (uVar8 == 0x27)) {
    xmlNextChar(param_1);
    uVar10 = (*xmlMallocAtomic)(100);
    if ((int)uVar10 == 0) {
      xmlErrMemory(param_1,0);
      iVar6 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xac) = 0x10;
      iVar2 = 0;
      iVar9 = 100;
      uVar7 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      iVar5 = 0;
      while ((iVar6 = (int)uVar10, xmlIsPubidChar_tab[uVar7] != '\0' && (uVar7 != uVar8))) {
        if (iVar9 <= iVar5 + 1) {
          iVar9 = iVar9 << 1;
          iVar1 = (*xmlRealloc)(iVar6,iVar9);
          uVar10 = CONCAT44(iVar1,iVar1);
          if (iVar1 == 0) {
            xmlErrMemory(param_1);
            (*xmlFree)(iVar6);
            goto LAB_000347e0;
          }
        }
        iVar2 = iVar2 + 1;
        *(char *)((int)uVar10 + iVar5) = (char)uVar7;
        if (0x32 < iVar2) {
          if (*(int *)(param_1 + 0x124) == 0) {
            iVar2 = 0;
            if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) -
                *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa) {
              FUN_00034440(param_1,(int)((ulonglong)uVar10 >> 0x20));
            }
          }
          else {
            iVar2 = 0;
          }
        }
        xmlNextChar(param_1);
        pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        uVar7 = (uint)*pbVar3;
        iVar6 = extraout_r1;
        if (uVar7 == 0) {
          iVar6 = *(int *)(param_1 + 0x124);
          if ((iVar6 == 0) &&
             ((0xf9 < *(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar3 ||
              (FUN_00034440(param_1), iVar6 = extraout_r1_00, *(int *)(param_1 + 0x124) == 0)))) {
            iVar1 = *(int *)(param_1 + 0x24);
            iVar6 = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc);
            if ((500 < iVar6) && (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) < 500)) {
              FUN_0003446a(param_1);
              iVar6 = extraout_r1_01;
            }
          }
          uVar7 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        uVar10 = CONCAT44(iVar6,(int)uVar10);
        iVar5 = iVar5 + 1;
      }
      *(undefined1 *)(iVar6 + iVar5) = 0;
      if (uVar8 == uVar7) {
        xmlNextChar(param_1);
      }
      else {
        FUN_0003282c(param_1,0x2c);
      }
      *(undefined4 *)(param_1 + 0xac) = uVar4;
    }
  }
  else {
    FUN_0003282c(param_1,0x2b,0);
LAB_000347e0:
    iVar6 = 0;
  }
  return iVar6;
}
