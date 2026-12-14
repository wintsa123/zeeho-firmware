// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155fa50、QLocale::~QLocale、FUN_4150212e、FUN_414fe754、FUN_414d7bdc，操作全局量 LAB_4155f468、LAB_4155f494，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155f3e4
// 地址：0x4155f3e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155f3e4(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  QLocale *this;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined1 *local_34;
  undefined1 *local_30;
  char *local_2c;

  this = (QLocale *)(param_1 + 0x98);
  local_3c = QArrayData::shared_null;
  uVar4 = *(uint *)(param_1 + 0x90);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x80;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    uVar5 = uVar5 | 0x10;
  }
  if ((int)(uVar4 << 0x1c) < 0) {
    uVar5 = uVar5 | 0x100;
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    uVar5 = uVar5 | 0x40;
  }
  FUN_4155fa50((QLocale *)&local_30);
  iVar2 = QLocale::operator!=(this,(QLocale *)&local_30);
  QLocale::~QLocale((QLocale *)&local_30);
  if (iVar2 != 0) {
    uVar5 = uVar5 | 0x20;
  }
  FUN_4150212e(this);
  iVar2 = *(int *)(param_1 + 0x7c);
  uVar3 = **(undefined4 **)(param_1 + 0x98);
  if (iVar2 == 0) {
    if (param_5 != '\0') {
LAB_4155f468:
      FUN_414fe754(&puStack_38,uVar3,-param_3,-param_4 - (uint)(param_3 != 0),0xffffffff,10,
                   0xffffffff,uVar5);
      puVar1 = local_3c;
      local_3c = puStack_38;
      puStack_38 = puVar1;
      FUN_414d7bdc(&puStack_38);
      goto LAB_4155f494;
    }
    iVar2 = 10;
LAB_4155f538:
    FUN_414fe930((QLocale *)&local_30,uVar3,param_3,param_4,0xffffffff,iVar2,0xffffffff,uVar5);
    puVar1 = local_30;
    local_30 = local_3c;
    local_3c = puVar1;
    FUN_414d7bdc((QLocale *)&local_30);
    if (((param_3 != 0 || param_4 != 0) || (iVar2 != 8)) || (-1 < *(int *)(param_1 + 0x90) << 0x1f))
    goto LAB_4155f494;
    local_30 = (undefined1 *)0x1;
    local_2c = "0";
    iVar2 = QString::operator==((QString *)&local_3c,1,"0");
    if (iVar2 == 0) goto LAB_4155f494;
    uVar3 = 0x30;
  }
  else {
    if (param_5 == '\0') goto LAB_4155f538;
    if (iVar2 == 10) goto LAB_4155f468;
    FUN_414fe930(&local_34,uVar3,param_3,param_4,0xffffffff,iVar2,0xffffffff,uVar5);
    puVar1 = local_34;
    local_34 = local_3c;
    local_3c = puVar1;
    FUN_414d7bdc(&local_34);
    uVar3 = QLocale::negativeSign(this);
  }
  FUN_41501be6((QString *)&local_3c,uVar3);
LAB_4155f494:
  FUN_4155fc00(param_1,(QString *)&local_3c,1);
  FUN_414d7bdc((QString *)&local_3c);
  return;
}
