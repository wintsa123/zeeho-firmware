// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191c148、FUN_4186e0ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191c18c
// 地址：0x4191c18c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191c18c(QString *param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString *pQVar4;
  QString *pQVar5;
  QString *pQVar6;
  QString *local_24;
  undefined4 uStack_20;

  if (param_1 != param_2) {
    pQVar4 = param_1;
    local_24 = param_2;
    uStack_20 = param_3;
    while (pQVar4 = pQVar4 + 4, param_2 != pQVar4) {
      iVar1 = operator<(pQVar4,param_1);
      if (iVar1 == 0) {
        FUN_4191c148(pQVar4);
      }
      else {
        uVar2 = *(undefined4 *)pQVar4;
        *(undefined4 **)pQVar4 = &QArrayData::shared_null;
        pQVar5 = pQVar4;
        for (iVar1 = (int)pQVar4 - (int)param_1 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          pQVar6 = pQVar5 + -4;
          uVar3 = *(undefined4 *)pQVar6;
          *(undefined4 *)pQVar6 = *(undefined4 *)pQVar5;
          *(undefined4 *)pQVar5 = uVar3;
          pQVar5 = pQVar6;
        }
        local_24 = *(QString **)param_1;
        *(undefined4 *)param_1 = uVar2;
        FUN_4186e0ca(&local_24);
      }
    }
  }
  return;
}
