// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4158f640、QString::QString、FUN_414d7bdc、FUN_4158ef02，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158ef62
// 地址：0x4158ef62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158ef62(int param_1,QString *param_2,undefined1 *param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int local_30;
  int local_2c;

  iVar7 = 0;
  uVar6 = *(uint *)(param_1 + 4) >> 1;
  while (0 < (int)uVar6) {
    uVar1 = (int)uVar6 >> 1;
    piVar4 = (int *)FUN_4158f640(param_1,iVar7 + uVar1);
    if (*piVar4 << 0x1b < 0) {
      local_30 = (int)(short)piVar4[1];
      local_2c = (int)piVar4 + 6;
      cVar2 = QString::operator>(param_2,local_30,local_2c);
    }
    else {
      QString::QString((QString *)&local_30,(QChar *)(piVar4 + 2),piVar4[1]);
      cVar2 = operator<((QString *)&local_30,param_2);
      FUN_414d7bdc((QString *)&local_30);
    }
    if (cVar2 == '\x01') {
      iVar7 = iVar7 + uVar1 + 1;
      uVar1 = uVar6 - (uVar1 + 1);
    }
    uVar6 = uVar1;
  }
  if (iVar7 < (int)(*(uint *)(param_1 + 4) >> 1)) {
    uVar5 = FUN_4158f640(param_1,iVar7);
    uVar3 = FUN_4158ef02(uVar5,param_2);
  }
  else {
    uVar3 = 0;
  }
  *param_3 = uVar3;
  return iVar7;
}
