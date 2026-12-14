// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002aa4c、FUN_00022ea8、FUN_0002a984、FUN_00025220、FUN_0002bc70，操作全局量 LAB_000262aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002623c
// 地址：0x2623c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002623c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 param_6,QString *param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c;
  int local_38;
  undefined1 auStack_30 [12];

  FUN_0002aa4c(aQStack_48);
  local_54 = &QArrayData::shared_null;
  local_50 = (undefined4 *)*param_5;
  FUN_00022ea8();
  if (local_50 == &QArrayData::shared_null) {
    FUN_0002a984(&local_50);
  }
  QString::operator=(aQStack_40,param_7);
  iVar1 = FUN_00025220(aQStack_48,(QString *)&local_54,param_2,param_3,param_4,param_5,param_6,
                       param_8,param_9,0,0);
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x5c;
    FUN_0002bc70(iVar1);
    piVar2 = (int *)FUN_0002bd70(iVar1,(QString *)&local_54,0);
    local_4c = *piVar2;
    FUN_0002bc70(iVar1);
    iVar1 = *(int *)(param_1 + 0x5c);
    while ((local_4c != iVar1 &&
           (iVar3 = operator==((QString *)(local_4c + 8),(QString *)&local_54), iVar4 = local_4c,
           iVar3 != 0))) {
      iVar3 = operator==((QString *)(local_4c + 0xc),aQStack_48);
      if ((iVar3 != 0) &&
         (((iVar3 = operator==((QString *)(iVar4 + 0x10),aQStack_44), iVar3 != 0 &&
           (iVar3 = operator==((QString *)(iVar4 + 0x14),aQStack_40), iVar3 != 0)) &&
          (*(int *)(iVar4 + 0x18) == local_3c)))) {
        if ((*(int *)(iVar4 + 0x1c) == local_38) &&
           (iVar4 = FUN_0002ac4c(iVar4 + 0x24,auStack_30), iVar4 != 0)) {
          FUN_00026370(param_1,&local_4c);
          goto LAB_000262aa;
        }
      }
      FUN_0002ac3c(&local_4c);
    }
  }
  iVar4 = 0;
LAB_000262aa:
  FUN_00022f08(&local_50);
  FUN_00022f08((QString *)&local_54);
  FUN_0002b0ea(aQStack_48);
  return iVar4;
}
