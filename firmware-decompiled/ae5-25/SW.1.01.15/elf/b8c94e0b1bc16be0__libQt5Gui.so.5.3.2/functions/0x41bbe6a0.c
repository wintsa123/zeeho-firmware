// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41bbe670、FUN_41bba6ae、QVariant::~QVariant、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bbe6a0
// 地址：0x41bbe6a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bbe6a0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  if (param_3 != param_2) {
    iVar2 = *param_1;
    iVar5 = param_2 - (*(int *)(iVar2 + 0xc) + iVar2);
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      FUN_41bbe670();
      puVar7 = (undefined4 *)(*param_1 + *(int *)(*param_1 + 0xc) + iVar5);
      puVar1 = (undefined4 *)FUN_41bba6ae();
      puVar3 = (undefined4 *)((int)puVar7 + (param_3 - param_2));
      puVar4 = puVar7;
      for (puVar6 = puVar3; puVar6 != puVar1; puVar6 = puVar6 + 6) {
        QVariant::~QVariant((QVariant *)(puVar4 + 2));
        *puVar4 = *puVar6;
        QVariant::QVariant((QVariant *)(puVar4 + 2),(QVariant *)(puVar6 + 2));
        puVar4 = puVar4 + 6;
      }
      puVar1 = (undefined4 *)FUN_41bba6ae(*param_1);
      puVar4 = puVar7 + (((uint)((int)puVar6 - (int)puVar3) >> 3) * 0xaaaaaab & 0x1fffffff) * 6;
      if (puVar7 + (((uint)((int)puVar6 - (int)puVar3) >> 3) * 0xaaaaaab & 0x1fffffff) * 6 < puVar1)
      {
        do {
          puVar6 = puVar4 + 6;
          QVariant::~QVariant((QVariant *)(puVar4 + 2));
          puVar4 = puVar6;
        } while (puVar1 != puVar6);
      }
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + (param_3 - param_2 >> 3) * 0x55555555;
    }
    param_2 = *param_1 + iVar5 + *(int *)(*param_1 + 0xc);
  }
  return param_2;
}
