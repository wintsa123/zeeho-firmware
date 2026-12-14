// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7994、QStringRef::toString、QString::arg、FUN_415d16b0、FUN_414d7bdc，使用字符串 "Namespace prefix \'%1\' not declared"，并访问全局量 LAB_415d18b0，根据条件分支处理。
// 名称：FUN_415d187c
// 地址：0x415d187c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d187c(undefined4 *param_1,int *param_2,QStringRef *param_3)

{
  int iVar1;
  undefined4 uVar2;
  QStringRef *pQVar3;
  int iVar4;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  iVar4 = param_2[1];
  do {
    if (iVar4 < 0) {
      if (((int)((uint)*(byte *)((int)param_2 + 0x181) << 0x1b) < 0) && (*(int *)(param_3 + 8) != 0)
         ) {
        FUN_415d7994(auStack_2c,"Namespace prefix \'%1\' not declared",0,0xffffffff);
        QStringRef::toString();
        QString::arg(auStack_24,auStack_2c,auStack_28,0,0x20);
        FUN_415d16b0(param_2,auStack_24);
        FUN_414d7bdc(auStack_24);
        FUN_414d7bdc(auStack_28);
        FUN_414d7bdc(auStack_2c);
      }
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
LAB_415d18b0:
      param_1[2] = uVar2;
      return param_1;
    }
    pQVar3 = (QStringRef *)(iVar4 * 0x18 + *param_2);
    iVar1 = operator==(pQVar3,param_3);
    if (iVar1 != 0) {
      *param_1 = *(undefined4 *)(pQVar3 + 0xc);
      param_1[1] = *(undefined4 *)(pQVar3 + 0x10);
      uVar2 = *(undefined4 *)(pQVar3 + 0x14);
      goto LAB_415d18b0;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}
