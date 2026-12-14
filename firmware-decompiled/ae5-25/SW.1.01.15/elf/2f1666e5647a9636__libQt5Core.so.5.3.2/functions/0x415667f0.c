// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156aa40、QString::append、FUN_414e76c0，操作全局量 DAT_4167f458、UNK_4167f45a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415667f0
// 地址：0x415667f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415667f0(int param_1,QString *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  QString *pQVar4;
  uint uVar5;

  if ((*(byte *)(param_1 + 0x28) & 6) == 0) {
    return;
  }
  if ((param_3 & 0xc00000) == 0) {
    if (param_4 == 0x1e) {
      puVar2 = &DAT_4167f458;
      puVar3 = &UNK_4167f45a;
      goto LAB_4156681a;
    }
    if (param_4 != 0xff) {
      puVar3 = &UNK_4167f47a;
      puVar2 = &DAT_4167f478;
      goto LAB_4156681a;
    }
  }
  puVar3 = &DAT_4167f49a;
  puVar2 = &DAT_4167f498;
LAB_4156681a:
  iVar1 = *(int *)(param_1 + 0xc);
  pQVar4 = param_2;
  uVar5 = param_3;
  iVar1 = FUN_4156aa40(param_2,iVar1 + *(int *)(iVar1 + 0xc),
                       *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2 + iVar1,param_3,puVar2,
                       param_2,param_3);
  if (iVar1 == 0) {
    QString::append(param_2,(QString *)(param_1 + 0xc));
  }
  if ((-1 < (int)(param_3 << 0x1e)) && ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1d) < 0)) {
    FUN_414e76c0(param_2,0x3a);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar1 = FUN_4156aa40(param_2,iVar1 + *(int *)(iVar1 + 0xc),
                         *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2 + iVar1,param_3,puVar3,
                         pQVar4,uVar5);
    if (iVar1 == 0) {
      QString::append(param_2,(QString *)(param_1 + 0x10));
      return;
    }
  }
  return;
}
