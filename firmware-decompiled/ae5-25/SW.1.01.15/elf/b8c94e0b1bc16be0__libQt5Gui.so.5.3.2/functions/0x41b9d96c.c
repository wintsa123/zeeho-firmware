// 功能：实现 intersects：处理相关业务逻辑；调用 QRegion::intersects、FUN_41b9ce14、QRect::normalized、FUN_41b9ff6a、rects，操作全局量 LAB_41b9d9ec，根据条件分支处理，包含循环遍历。
// 名称：intersects
// 地址：0x41b9d96c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::intersects(QRect const&) const */

int QRegion::intersects(QRect *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  int local_2c;
  undefined1 auStack_28 [16];

  uVar5 = FUN_41b9ce14(*(undefined4 *)(*(int *)param_1 + 4));
  piVar4 = (int *)((ulonglong)uVar5 >> 0x20);
  if (((int)uVar5 == 0) && ((piVar4[2] != *piVar4 + -1 || (piVar4[3] != piVar4[1] + -1)))) {
    QRect::normalized();
    piVar4 = *(int **)(*(int *)param_1 + 4);
    iVar1 = FUN_41b9ff6a(piVar4 + 2,auStack_28);
    if (iVar1 != 0) {
      if (*piVar4 == 1) {
        return iVar1;
      }
      rects();
      uVar3 = *(int *)(local_2c + 0xc) + local_2c;
      uVar2 = FUN_41b9cf1e();
      for (; uVar3 < uVar2; uVar3 = uVar3 + 0x10) {
        iVar1 = FUN_41b9ff6a(auStack_28,uVar3);
        if (iVar1 != 0) goto LAB_41b9d9ec;
      }
      iVar1 = 0;
LAB_41b9d9ec:
      FUN_41b7e038(&local_2c);
      return iVar1;
    }
  }
  return 0;
}
