// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QScroller::pixelPerMeter、__aeabi_l2f、FUN_4198baea、FUN_4198bb14、FUN_4198bbf4，操作全局量 LAB_41989804、LAB_419897bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41989690
// 地址：0x41989690
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41989690(int param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_4c;
  undefined8 local_48;
  float local_40;
  float local_3c;

  if (param_4 < (int)(uint)(param_3 == 0)) {
    return;
  }
  local_48 = QScroller::pixelPerMeter(*(QScroller **)(param_1 + 0xc4));
  fVar8 = (float)((ulonglong)local_48 >> 0x20);
  fVar9 = (float)local_48;
  fVar7 = *param_2;
  iVar5 = *(int *)(param_1 + 0x10);
  fVar10 = param_2[1];
  fVar1 = (float)__aeabi_l2f(param_3,param_4);
  local_40 = fVar7 / fVar1;
  local_3c = fVar10 / fVar1;
  fVar6 = (float)FUN_4198baea(&local_40);
  if (2.5 < (fVar6 / ((fVar9 + fVar8) * 0.5)) * 1000.0) {
    fVar6 = (float)FUN_4198baea(&local_40);
    fVar7 = ((fVar7 * 2.5 * fVar9) / 1000.0) / fVar6;
    fVar10 = ((fVar10 * 2.5 * fVar8) / 1000.0) / fVar6;
  }
  fVar6 = *(float *)(iVar5 + 8);
  local_40 = 0.0;
  local_3c = 0.0;
  fVar9 = ((-fVar7 / fVar1) * 1000.0) / fVar9;
  fVar8 = ((-fVar10 / fVar1) * 1000.0) / fVar8;
  if (50.0 <= fVar1) {
    fVar1 = 50.0;
  }
  iVar2 = FUN_4198bb14(param_1 + 0xb8,&local_40);
  if ((iVar2 == 0) || ((int)(uint)(param_3 < 100) <= param_4)) goto LAB_41989804;
  fVar6 = (fVar6 * fVar1) / 50.0;
  fVar1 = *(float *)(param_1 + 0xb8);
  if (fVar9 == 0.0) {
LAB_419897bc:
    fVar9 = fVar6 * fVar9 + (1.0 - fVar6) * fVar1;
  }
  else {
    iVar2 = FUN_4198bbf4(fVar1);
    iVar3 = FUN_4198bbf4(fVar9);
    if (iVar2 == iVar3) goto LAB_419897bc;
  }
  fVar1 = *(float *)(param_1 + 0xbc);
  if (fVar8 != 0.0) {
    iVar2 = FUN_4198bbf4(fVar1);
    iVar3 = FUN_4198bbf4(fVar8);
    if (iVar2 != iVar3) goto LAB_41989804;
  }
  fVar8 = fVar6 * fVar8 + (1.0 - fVar6) * fVar1;
LAB_41989804:
  local_4c = -*(float *)(iVar5 + 0x1c);
  local_40 = fVar9;
  puVar4 = (undefined4 *)FUN_4198662c(&local_4c,&local_40,iVar5 + 0x1c);
  *(undefined4 *)(param_1 + 0xb8) = *puVar4;
  local_4c = -*(float *)(iVar5 + 0x1c);
  local_40 = fVar8;
  puVar4 = (undefined4 *)FUN_4198662c(&local_4c,&local_40,iVar5 + 0x1c);
  *(undefined4 *)(param_1 + 0xbc) = *puVar4;
  return;
}
