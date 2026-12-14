// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ad6a76、FUN_41baa780、FUN_41ba67d2、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baa78c
// 地址：0x41baa78c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41baa78c(int *param_1,int *param_2)

{
  int iVar1;
  QVariant *this;
  int iVar2;
  QVariant *pQVar3;
  undefined8 uVar4;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_41baa780(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41baa780(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar2 = *param_2;
      uVar4 = FUN_41ba67d2(iVar2,*(int *)(iVar2 + 0xc) + iVar2);
      this = (QVariant *)(*(int *)(iVar1 + 0xc) + iVar1);
      for (pQVar3 = (QVariant *)((ulonglong)uVar4 >> 0x20); (QVariant *)uVar4 != pQVar3;
          pQVar3 = pQVar3 + 0x10) {
        QVariant::QVariant(this,pQVar3);
        this = this + 0x10;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
