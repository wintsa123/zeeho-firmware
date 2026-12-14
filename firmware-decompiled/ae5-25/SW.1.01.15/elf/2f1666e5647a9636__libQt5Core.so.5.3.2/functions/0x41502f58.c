// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 __aeabi_uldivmod、QString::QString，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41502f58
// 地址：0x41502f58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41502f58(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5,short param_6)

{
  short extraout_r2;
  int extraout_r2_00;
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 auStack_a4 [128];
  short local_24 [4];

  lVar4 = CONCAT44(param_4,param_3);
  psVar2 = local_24 + 1;
  if ((param_5 == 10) && (param_6 != 0x30)) {
    for (; uVar3 = (undefined4)((ulonglong)lVar4 >> 0x20), lVar4 != 0;
        lVar4 = __aeabi_uldivmod((int)lVar4,uVar3,10,0)) {
      __aeabi_uldivmod((int)lVar4,uVar3,10,0);
      psVar2 = psVar2 + -1;
      *psVar2 = extraout_r2 + param_6;
    }
  }
  else {
    while (lVar4 != 0) {
      lVar4 = __aeabi_uldivmod((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),param_5,param_5 >> 0x1f);
      psVar2 = psVar2 + -1;
      if (extraout_r2_00 < 10) {
        sVar1 = (short)extraout_r2_00 + 0x30;
      }
      else {
        sVar1 = (short)extraout_r2_00 + 0x57;
      }
      *psVar2 = sVar1;
    }
  }
  QString::QString(param_1,(QChar *)psVar2,0x41 - ((int)psVar2 - (int)auStack_a4 >> 1));
  return param_1;
}
