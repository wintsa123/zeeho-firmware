// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabfa、FUN_414d7bdc、qdtoa、FUN_414dabe4、free，操作全局量 DAT_415e26c9、LAB_414fe2c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_414fe208
// 地址：0x414fe208
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_414fe208(QString *param_1,uint param_2,uint param_3,ushort param_4,undefined2 param_5,
                      undefined2 param_6,undefined2 param_7,int param_8,int param_9,int param_10,
                      uint param_11)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  QString *pQVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  double in_d0;
  uint local_68;
  uint uStack_64;
  int local_48;
  int local_44;
  undefined1 *local_40;
  char *local_3c;
  char *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_8 == -1) {
    param_8 = 6;
  }
  if (param_10 == -1) {
    param_10 = 0;
  }
  uStack_64 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar5 = (uStack_64 & 0x7fffffff) >> 0x18;
  *(undefined1 **)param_1 = QArrayData::shared_null;
  if (uVar5 == 0x7f) {
    uVar6 = (uStack_64 & 0xffffff) >> 0x10;
    if (uVar6 == 0xf0) {
      FUN_414dabfa(&local_38,&DAT_415e26c9,0xffffffff);
      pcVar7 = *(char **)param_1;
      *(char **)param_1 = local_38;
      local_38 = pcVar7;
      FUN_414d7bdc(&local_38);
      bVar1 = true;
      if (in_d0 < 0.0) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    else {
      if (uVar6 < 0xf1) goto LAB_414fe2c6;
      FUN_414dabfa(&local_34,&DAT_4167e4a9,0xffffffff);
      puVar8 = *(undefined1 **)param_1;
      bVar2 = false;
      *(undefined1 **)param_1 = local_34;
      local_34 = puVar8;
      FUN_414d7bdc(&local_34);
      bVar1 = true;
    }
  }
  else {
LAB_414fe2c6:
    local_40 = QArrayData::shared_null;
    iVar10 = param_8;
    if (param_9 == 1) {
      iVar3 = 3;
    }
    else {
      if (param_9 == 0) {
        iVar10 = param_8 + 1;
      }
      iVar3 = 2;
    }
    local_3c = (char *)0x0;
    local_38 = (char *)0x0;
    uVar9 = qdtoa(in_d0,iVar3,iVar10,&local_48,&local_44,&local_3c,&local_38);
    FUN_414dabe4(&local_30,uVar9);
    FUN_414dabfa(&local_34,uStack_2c,local_30);
    puVar8 = local_34;
    local_34 = local_40;
    local_40 = puVar8;
    FUN_414d7bdc(&local_34);
    if (local_38 != (char *)0x0) {
      free(local_38);
    }
    if ((param_2 & 0xffff) != 0x30) {
      for (iVar10 = 0; iVar10 < *(int *)(local_40 + 4); iVar10 = iVar10 + 1) {
        FUN_414e76fe(&local_40);
        iVar3 = *(int *)(local_40 + 0xc) + iVar10 * 2;
        *(short *)(local_40 + iVar3) = *(short *)(local_40 + iVar3) + (short)param_2 + -0x30;
      }
    }
    uVar6 = param_11 & 1;
    if (param_9 == 1) {
      iVar10 = 1;
LAB_414fe3d4:
      pQVar4 = (QString *)
               FUN_4150301c(param_2,param_7,param_6,&local_40,local_48,param_8,iVar10,uVar6,
                            (param_11 & 0x3f) >> 5);
LAB_414fe414:
      QString::operator=(param_1,pQVar4);
    }
    else {
      if (param_9 == 2) {
        iVar10 = 3 - uVar6;
        if ((local_48 == *(int *)(local_40 + 4)) || ((-4 < local_48 && (local_48 <= param_8))))
        goto LAB_414fe3d4;
LAB_414fe3a4:
        pQVar4 = (QString *)
                 FUN_415030f8(param_2,param_7,param_5,param_6,param_3 & 0xffff,param_4,&local_40,
                              local_48,param_8,iVar10,uVar6);
        goto LAB_414fe414;
      }
      if (param_9 == 0) {
        iVar10 = 1;
        goto LAB_414fe3a4;
      }
    }
    bVar2 = false;
    if (local_44 != 0) {
      local_68 = SUB84(in_d0,0);
      bVar2 = false;
      if (uVar5 != 0 ||
          (((uStack_64 & 0xffffff) >> 0x10 | (uStack_64 & 0xffff) >> 8 | uStack_64 |
            local_68 >> 0x18 | (local_68 & 0xffffff) >> 0x10 | (local_68 & 0xffff) >> 8 | local_68)
          & 0xff) != 0) {
        bVar2 = true;
      }
    }
    FUN_414d7bdc(&local_40);
    bVar1 = false;
  }
  if (((param_11 & 6) == 2) && (!bVar1)) {
    param_10 = param_10 - *(int *)(*(int *)param_1 + 4);
    if ((bVar2) || ((param_11 & 0x18) != 0)) {
      param_10 = param_10 + -1;
    }
    for (iVar10 = 0; iVar10 < param_10; iVar10 = iVar10 + 1) {
      FUN_41501be6(param_1,param_2 & 0xffff);
    }
  }
  if (bVar2) {
    param_3 = (uint)param_4;
  }
  else if (-1 < (int)(param_11 << 0x1b)) {
    if (-1 < (int)(param_11 << 0x1c)) goto LAB_414fe47e;
    param_3 = 0x20;
  }
  FUN_41501be6(param_1,param_3);
LAB_414fe47e:
  if ((int)(param_11 << 0x19) < 0) {
    QString::toUpper();
    uVar9 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_30;
    local_30 = uVar9;
    FUN_414d7bdc(&local_30);
  }
  return param_1;
}
