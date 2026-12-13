// 功能：功能未能确认；函数体调用了 FUN_41bba664。
// 名称：FUN_41bbef2c
// 地址：0x41bbef2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbef2c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_1 != param_2) {
    puVar3 = param_1 + 2;
    while (puVar3 != param_2) {
      iVar2 = FUN_41bba664(*puVar3,*param_1);
      uVar6 = *puVar3;
      uVar5 = puVar3[1];
      puVar4 = puVar3;
      if (iVar2 == 0) {
        while( true ) {
          puVar1 = puVar4 + -2;
          iVar2 = FUN_41bba664(uVar6,*puVar1);
          if (iVar2 == 0) break;
          *puVar4 = *puVar1;
          puVar4[1] = puVar4[-1];
          puVar4 = puVar1;
        }
        *puVar4 = uVar6;
        puVar4[1] = uVar5;
      }
      else {
        thunk_FUN_41bbef0a(param_1,puVar3,puVar3 + 2);
        *param_1 = uVar6;
        param_1[1] = uVar5;
      }
      puVar3 = puVar3 + 2;
    }
  }
  return;
}
