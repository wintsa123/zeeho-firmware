// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34426、FUN_41b311ee、FUN_41b1729a、FUN_41b31bec、QString::append，操作全局量 LAB_41b31e3a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b31da4
// 地址：0x41b31da4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b31da4(QString *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iStack_24;
  undefined4 uStack_20;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iStack_24 = param_2;
  uStack_20 = param_3;
  iVar1 = FUN_41b34426(param_2,0x22,0,&QArrayData::shared_null,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_41b34426(param_2,0x27,0);
    if (iVar1 == 0) {
      while (*(int *)(param_2 + 8) < *(int *)(param_2 + 0xc)) {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        uVar2 = FUN_41b311ee(*(undefined4 *)(param_2 + 4));
        uVar3 = uVar2 & 0xffff;
        if (uVar3 == 0x3e) {
LAB_41b31e3a:
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
          return param_1;
        }
        if (uVar3 == 0x2f) {
          iVar1 = FUN_41b34426(param_2,0x3e,1);
          if (iVar1 != 0) goto LAB_41b31e3a;
        }
        else if (uVar3 - 0x3c < 2) goto LAB_41b31e3a;
        iVar1 = FUN_41b1729a(uVar3);
        if (iVar1 != 0) goto LAB_41b31e3a;
        if (uVar3 == 0x26) {
          FUN_41b31bec(&iStack_24,param_2);
          QString::append(param_1);
          FUN_41ad6ade(&iStack_24);
        }
        else {
          FUN_41b172be(param_1,uVar2);
        }
      }
    }
    else {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      while (*(int *)(param_2 + 8) < *(int *)(param_2 + 0xc)) {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        uVar2 = FUN_41b311ee(*(undefined4 *)(param_2 + 4));
        if ((uVar2 & 0xffff) == 0x27) {
          return param_1;
        }
        FUN_41b172be(param_1,uVar2);
      }
    }
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    while (*(int *)(param_2 + 8) < *(int *)(param_2 + 0xc)) {
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      uVar2 = FUN_41b311ee(*(undefined4 *)(param_2 + 4));
      if ((uVar2 & 0xffff) == 0x22) {
        return param_1;
      }
      if ((uVar2 & 0xffff) == 0x26) {
        FUN_41b31bec(&iStack_24,param_2);
        QString::append(param_1);
        FUN_41ad6ade(&iStack_24);
      }
      else {
        FUN_41b172be(param_1,uVar2);
      }
    }
  }
  return param_1;
}
