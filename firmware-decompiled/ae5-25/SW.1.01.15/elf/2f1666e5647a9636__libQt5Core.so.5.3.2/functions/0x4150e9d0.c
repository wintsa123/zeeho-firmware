// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QChar::digitValue、memcpy，操作全局量 LAB_4150eae0、LAB_4150eb2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150e9d0
// 地址：0x4150e9d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4150e9d0(QString *param_1,int *param_2,int *param_3,int param_4,int *param_5,
                      int *param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  void *pvVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *__src;
  bool bVar9;
  int local_3c;

  iVar5 = *param_2;
  __src = (ushort *)(*(int *)(iVar5 + 0xc) + iVar5);
  puVar3 = __src + *(int *)(iVar5 + 4);
  iVar4 = param_4;
  if (param_4 < 0) {
    iVar4 = -param_4;
  }
  iVar1 = *(int *)(*param_5 + 4);
  if (*(int *)(*param_5 + 4) < iVar4) {
    iVar1 = iVar4;
  }
  iVar2 = *(int *)(*param_6 + 4);
  if (*(int *)(*param_6 + 4) < iVar4) {
    iVar2 = iVar4;
  }
  QString::QString(param_1,param_3[2] * iVar2 +
                           (param_3[1] - param_3[2]) * iVar1 + (*(int *)(iVar5 + 4) - param_3[3]),0)
  ;
  local_3c = 0;
  __dest = (void *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  do {
    while( true ) {
      if (__src == puVar3) {
        return param_1;
      }
      puVar8 = __src;
      do {
        puVar7 = puVar8;
        puVar8 = puVar7 + 1;
      } while (*puVar7 != 0x25);
      bVar9 = puVar7[1] == 0x4c;
      if (bVar9) {
        puVar8 = puVar7 + 2;
      }
      iVar5 = QChar::digitValue((uint)*puVar8);
      if (iVar5 != -1) {
        if (puVar8 + 1 != puVar3) {
          iVar1 = QChar::digitValue((uint)puVar8[1]);
          if (iVar1 != -1) {
            iVar1 = QChar::digitValue((uint)puVar8[1]);
            iVar5 = iVar5 * 10 + iVar1;
            puVar8 = puVar8 + 1;
          }
        }
      }
      if (*param_3 == iVar5) break;
      memcpy(__dest,__src,(int)puVar8 - (int)__src);
      __dest = (void *)((int)__dest + ((int)puVar8 - (int)__src));
      __src = puVar8;
    }
    puVar8 = puVar8 + 1;
    pvVar6 = (void *)((int)__dest + ((int)puVar7 - (int)__src));
    memcpy(__dest,__src,(int)puVar7 - (int)__src);
    if (bVar9) {
      if (iVar4 < *(int *)(*param_6 + 4)) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar4 - *(int *)(*param_6 + 4);
      }
      if (0 < param_4) goto LAB_4150eae0;
LAB_4150eb2c:
      iVar1 = *param_6;
      memcpy(pvVar6,(void *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4) << 1);
      iVar1 = *param_6;
    }
    else {
      if (iVar4 < *(int *)(*param_5 + 4)) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar4 - *(int *)(*param_5 + 4);
      }
      if (0 < param_4) {
LAB_4150eae0:
        for (iVar1 = 0; iVar1 != iVar5; iVar1 = iVar1 + 1) {
          *(undefined2 *)((int)pvVar6 + iVar1 * 2) = param_7;
        }
        pvVar6 = (void *)((int)pvVar6 + iVar5 * 2);
        if (bVar9) goto LAB_4150eb2c;
      }
      iVar1 = *param_5;
      memcpy(pvVar6,(void *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4) << 1);
      iVar1 = *param_5;
    }
    pvVar6 = (void *)((int)pvVar6 + *(int *)(iVar1 + 4) * 2);
    if (param_4 < 0) {
      for (iVar1 = 0; iVar1 != iVar5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)pvVar6 + iVar1 * 2) = param_7;
      }
      pvVar6 = (void *)((int)pvVar6 + iVar1 * 2);
    }
    local_3c = local_3c + 1;
    __dest = pvVar6;
    __src = puVar8;
    if (param_3[1] == local_3c) {
      __dest = (void *)((int)pvVar6 + ((int)puVar3 - (int)puVar8));
      memcpy(pvVar6,puVar8,(int)puVar3 - (int)puVar8);
      __src = puVar3;
    }
  } while( true );
}
