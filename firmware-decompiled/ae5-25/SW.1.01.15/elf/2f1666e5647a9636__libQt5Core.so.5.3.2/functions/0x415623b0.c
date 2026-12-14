// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41561984、FUN_414d5462、QString::startsWith、QString::mid、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415623b0
// 地址：0x415623b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415623b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  FUN_41561984();
  if ((*(int *)(*(int *)(param_1 + 0x24) + 0xc) == *(int *)(*(int *)(param_1 + 0x24) + 8)) &&
     ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0)) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) != *(int *)(*(int *)(param_1 + 0xc) + 8)) {
      local_3c = *(int *)(param_1 + 8);
      FUN_414d5462();
      local_38 = QArrayData::shared_null;
      iVar1 = QString::startsWith((QString *)&local_3c,0x3a,1);
      if (iVar1 != 0) {
        QString::mid((int)local_2c,(int)&local_3c);
        iVar1 = local_2c[0];
        local_2c[0] = local_3c;
        local_3c = iVar1;
        FUN_414d7bdc(local_2c);
      }
      local_34 = QHashData::shared_null;
      FUN_41560ea4(auStack_30,(QString *)&local_3c);
      for (iVar1 = 0; iVar2 = FUN_4156284a(param_1 + 0xc), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        puVar3 = (undefined4 *)FUN_41562854(param_1 + 0xc,iVar1);
        uVar6 = *puVar3;
        iVar2 = FUN_415612b0(uVar6,(QString *)&local_3c,(QString *)&local_38);
        if ((iVar2 == 0) || (*(int *)(local_38 + 4) == 0)) {
          QLocale::QLocale((QLocale *)local_2c);
          iVar2 = FUN_41560ee8(uVar6,auStack_30,(QLocale *)local_2c);
          QLocale::~QLocale((QLocale *)local_2c);
          if (iVar2 != -1) {
            FUN_415614a8((QLocale *)local_2c,uVar6);
            for (iVar2 = 0; iVar4 = FUN_41513156((QLocale *)local_2c), iVar2 < iVar4;
                iVar2 = iVar2 + 1) {
              QString::operator=((QString *)&local_38,
                                 (QString *)
                                 (local_2c[0] + 0x10 + (*(int *)(local_2c[0] + 8) + iVar2) * 4));
              piVar5 = (int *)FUN_415131c8(&local_34,(QString *)&local_38,0);
              if ((undefined1 *)*piVar5 == local_34) {
                FUN_414dc9cc(param_1 + 0x24,(QString *)&local_38);
                FUN_41562bb8(&local_34,(QString *)&local_38,auStack_40);
              }
            }
            FUN_414dac86((QLocale *)local_2c);
          }
        }
        else {
          piVar5 = (int *)FUN_415131c8(&local_34,(QString *)&local_38,0);
          if ((undefined1 *)*piVar5 == local_34) {
            FUN_414dc9cc(param_1 + 0x24,(QString *)&local_38);
            FUN_41562bb8(&local_34,(QString *)&local_38,(QLocale *)local_2c);
          }
        }
      }
      FUN_414d7bdc(auStack_30);
      FUN_41513160(&local_34);
      FUN_414d7bdc((QString *)&local_38);
      FUN_414d7bdc((QString *)&local_3c);
    }
  }
  return;
}
