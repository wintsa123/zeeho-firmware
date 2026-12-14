// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_hash、__aeabi_uidivmod、strlen、QString::fromUtf8_helper、FUN_414d7bdc，操作全局量 DAT_41676a2c、DAT_41782e50，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154fef0
// 地址：0x4154fef0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154fef0(QString *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  int extraout_r1;
  int iVar4;
  char *__s;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  uStack_2c = param_2;
  uStack_28 = param_3;
  uVar1 = qt_hash(param_1);
  __aeabi_uidivmod(uVar1,0x17af);
  uVar5 = *(uint *)(&DAT_41676a2c + extraout_r1 * 4);
  if (uVar5 < 0xfff1) {
    iVar4 = 0;
    uVar6 = uVar5;
  }
  else {
    iVar4 = 0xfff1;
    uVar6 = uVar5 - 0xfff1;
  }
  uVar7 = *(int *)(&DAT_41676a2c + (extraout_r1 + 1) * 4) - iVar4;
  if (0xfff0 < uVar5) {
    iVar4 = 1;
  }
  while( true ) {
    if (uVar7 <= uVar6) {
      return 0;
    }
    __s = (char *)((&DAT_41782e50)[iVar4] + uVar6);
    if (__s != (char *)0x0) {
      strlen(__s);
    }
    QString::fromUtf8_helper((char *)&uStack_2c,(int)__s);
    iVar2 = operator==((QString *)&uStack_2c,param_1);
    if (iVar2 != 0) break;
    sVar3 = 0;
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
    }
    uVar6 = uVar6 + sVar3 + 1;
    FUN_414d7bdc((QString *)&uStack_2c);
  }
  FUN_414d7bdc((QString *)&uStack_2c);
  return iVar2;
}
