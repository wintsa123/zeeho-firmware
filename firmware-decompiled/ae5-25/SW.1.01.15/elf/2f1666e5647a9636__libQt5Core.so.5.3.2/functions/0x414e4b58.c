// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QByteArray::resize、QByteArray::data、QByteArray::truncate、FUN_414d7bbc，使用字符串 "0123456789ABCDEF"，并访问全局量 LAB_414e4bce，根据条件分支处理。
// 名称：FUN_414e4b58
// 地址：0x414e4b58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e4b58(QByteArray *param_1,byte *param_2,byte *param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_2c [2];

  local_2c[0] = *(int *)param_1;
  if (*(int *)(local_2c[0] + 4) != 0) {
    FUN_414d5462();
    iVar10 = 0;
    iVar4 = 0;
    iVar12 = *(int *)(local_2c[0] + 4);
    iVar7 = local_2c[0] + *(int *)(local_2c[0] + 0xc);
    for (iVar11 = 0; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      bVar1 = *(byte *)(iVar7 + iVar11);
      uVar9 = (uint)bVar1;
      if (((((uVar9 & 0xffffffdf) - 0x41 < 0x1a) || (uVar9 - 0x30 < 10)) || (uVar9 - 0x2d < 2)) ||
         ((uVar9 == 0x5f || (uVar9 == 0x7e)))) {
LAB_414e4bce:
        if (param_3 != (byte *)0x0) {
          pbVar5 = param_3;
          do {
            bVar3 = *pbVar5;
            if (bVar3 == 0) goto LAB_414e4bec;
            pbVar5 = pbVar5 + 1;
          } while (uVar9 != bVar3);
          goto LAB_414e4be0;
        }
LAB_414e4bec:
        if (iVar4 != 0) {
          *(byte *)(iVar4 + iVar10) = bVar1;
        }
        iVar10 = iVar10 + 1;
      }
      else {
        if (param_2 != (byte *)0x0) {
          pbVar5 = param_2;
          do {
            bVar3 = *pbVar5;
            if (bVar3 == 0) goto LAB_414e4be0;
            pbVar5 = pbVar5 + 1;
          } while (uVar9 != bVar3);
          goto LAB_414e4bce;
        }
LAB_414e4be0:
        if (iVar4 == 0) {
          QByteArray::resize(param_1,iVar12 * 3);
          iVar4 = QByteArray::data(param_1);
        }
        iVar6 = iVar4 + iVar10;
        cVar2 = "0123456789ABCDEF"[bVar1 >> 4];
        *(undefined1 *)(iVar4 + iVar10) = param_4;
        iVar8 = iVar10 + 2;
        iVar10 = iVar10 + 3;
        *(char *)(iVar6 + 1) = cVar2;
        *(char *)(iVar4 + iVar8) = "0123456789ABCDEF"[uVar9 & 0xf];
      }
    }
    if (iVar4 != 0) {
      QByteArray::truncate(param_1,iVar10);
    }
    FUN_414d7bbc(local_2c);
  }
  return;
}
