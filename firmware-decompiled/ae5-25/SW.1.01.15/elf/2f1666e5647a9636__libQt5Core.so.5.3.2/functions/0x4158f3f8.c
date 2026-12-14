// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QJsonValue::toString、FUN_414d7bdc、FUN_4158ed28、QJsonValue::detach、FUN_4158f14a，操作全局量 LAB_4158f49a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158f3f8
// 地址：0x4158f3f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4158f3f8(QJsonValue *param_1,char *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  QJsonValue *pQVar3;
  char cVar4;
  uint uVar5;
  QJsonValue *pQVar6;
  uint uVar7;
  QJsonValue *local_20;
  char *local_1c;
  undefined4 uStack_18;

  uVar5 = *(uint *)(param_1 + 0xc);
  uVar7 = 0;
  *param_2 = '\0';
  local_20 = param_1;
  uStack_18 = param_3;
  if (uVar5 == 3) {
    local_1c = QArrayData::shared_null;
    QJsonValue::toString((QString *)&local_20);
    FUN_414d7bdc(&local_1c);
    iVar2 = *(int *)(local_20 + 4);
    if (iVar2 < 0x8000) {
      pQVar6 = local_20 + *(int *)(local_20 + 0xc);
      pQVar3 = pQVar6 + iVar2 * 2;
      do {
        if (pQVar3 <= pQVar6) {
          cVar4 = '\x01';
          goto LAB_4158f49a;
        }
        uVar1 = *(ushort *)pQVar6;
        pQVar6 = pQVar6 + 2;
      } while (uVar1 < 0x100);
    }
    cVar4 = '\0';
LAB_4158f49a:
    iVar2 = iVar2 + 2;
    *param_2 = cVar4;
    if (cVar4 == '\0') {
      iVar2 = iVar2 * 2;
    }
    uVar7 = iVar2 + 3U & 0xfffffffc;
    FUN_414d7bdc((QString *)&local_20);
  }
  else {
    local_1c = param_2;
    if (uVar5 < 4) {
      if (uVar5 == 2) {
        iVar2 = FUN_4158ed28((int)*(undefined8 *)param_1);
        if (iVar2 == 0x7fffffff) {
          uVar7 = 8;
        }
        else {
          *param_2 = '\x01';
        }
      }
    }
    else if (uVar5 - 4 < 2) {
      if ((*(int *)(param_1 + 8) != 0) &&
         ((*(uint *)(*(int *)(param_1 + 8) + 0xc) & 0x7fffffff) != 0)) {
        QJsonValue::detach(param_1);
        FUN_4158f14a(*(undefined4 *)(param_1 + 8));
        *(int *)param_1 = *(int *)(*(int *)(param_1 + 8) + 8) + 8;
      }
      if (*(uint **)param_1 == (uint *)0x0) {
        uVar7 = 0xc;
      }
      else {
        uVar7 = **(uint **)param_1;
      }
    }
  }
  return uVar7;
}
