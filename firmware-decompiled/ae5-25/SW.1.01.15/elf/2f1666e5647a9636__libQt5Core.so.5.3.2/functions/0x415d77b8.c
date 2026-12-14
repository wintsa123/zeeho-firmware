// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_415d47ae、FUN_415d4612、FUN_415d7da2、FUN_415d54e0，使用字符串 "Invalid entity value."，并访问全局量 LAB_415d782c，根据条件分支处理。
// 名称：FUN_415d77b8
// 地址：0x415d77b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d77b8(int param_1,QString *param_2,undefined4 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQStack_1c;
  undefined4 uStack_18;

  if (*(int *)(*(int *)param_2 + 4) != 0) {
    pQStack_1c = param_2;
    uStack_18 = param_3;
    if (*(int *)(param_1 + 0x1ac) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      pvVar1 = operator_new(0x1b8);
      FUN_415d47ae(pvVar1,uVar3);
      *(void **)(param_1 + 0x1ac) = pvVar1;
    }
    else {
      FUN_415d4612();
    }
    iVar2 = *(int *)(param_1 + 0x1ac);
    *(byte *)(iVar2 + 0x180) = *(byte *)(iVar2 + 0x180) | 0x80;
    QString::operator=((QString *)(iVar2 + 0x40),param_2);
    FUN_415d7da2(*(undefined4 *)(param_1 + 0x1ac),0x2c0000);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x1ac);
      if (*(char *)(iVar2 + 0x78) != '\0') break;
      if (*(int *)(iVar2 + 0x7c) == 1) goto LAB_415d782c;
      FUN_415d54e0();
    }
    if ((*(int *)(iVar2 + 0x7c) == 1) || (*(int *)(iVar2 + 0x20) != -1)) {
LAB_415d782c:
      FUN_415d7994(&pQStack_1c,"Invalid entity value.",0,0xffffffff);
      FUN_415d16b0(param_1,&pQStack_1c);
      FUN_414d7bdc(&pQStack_1c);
    }
  }
  return;
}
