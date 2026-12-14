// 功能：实现 aiot_mqtt_process：解析输入并执行相应处理流程；调用 FUN_00034766、FUN_00034c7c、FUN_0003486c、FUN_000348e6、FUN_0003478c，操作全局量 LAB_0003615c、LAB_0003615a，根据条件分支处理，包含循环遍历。
// 名称：aiot_mqtt_process
// 地址：0x36034
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_mqtt_process(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;

  if (param_1 == (int *)0x0) {
    uVar2 = 0xfffffeff;
  }
  else if ((char)param_1[0x21] == '\0') {
    uVar2 = 0xfffffef7;
  }
  else {
    FUN_00034766();
    uVar8 = (**(code **)(*param_1 + 8))();
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    uVar1 = (uint)uVar8;
    bVar7 = (uint)param_1[0x13] <= uVar4;
    if (uVar4 == param_1[0x13]) {
      bVar7 = (uint)param_1[0x12] <= uVar1;
    }
    if (!bVar7) {
      *(undefined8 *)(param_1 + 0x12) = uVar8;
    }
    if (uVar4 - param_1[0x13] == (uint)(uVar1 < (uint)param_1[0x12]) &&
        uVar1 - param_1[0x12] < (uint)param_1[0xe]) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00034c7c(param_1);
      *(undefined8 *)(param_1 + 0x12) = uVar8;
      param_1[0x10] = param_1[0x10] + 1;
    }
    (**(code **)(*param_1 + 0x30))(param_1[0x29]);
    for (piVar6 = (int *)param_1[0x2e]; piVar6 != param_1 + 0x2d; piVar6 = (int *)piVar6[1]) {
      uVar8 = (**(code **)(*param_1 + 8))();
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      uVar1 = (uint)uVar8;
      bVar7 = (uint)piVar6[-1] <= uVar4;
      if (uVar4 == piVar6[-1]) {
        bVar7 = (uint)piVar6[-2] <= uVar1;
      }
      if (!bVar7) {
        *(undefined8 *)(piVar6 + -2) = uVar8;
      }
      if (uVar4 - piVar6[-1] != (uint)(uVar1 < (uint)piVar6[-2]) ||
          (uint)param_1[0x1e] <= uVar1 - piVar6[-2]) {
        (**(code **)(*param_1 + 0x30))(param_1[0x26]);
        iVar3 = FUN_0003486c(param_1,piVar6[-5],piVar6[-4],param_1[0x1c]);
        (**(code **)(*param_1 + 0x34))(param_1[0x26]);
        *(undefined8 *)(piVar6 + -2) = uVar8;
        if (iVar3 < 0) {
          (**(code **)(*param_1 + 0x34))(param_1[0x29]);
          if (iVar3 == -0x206) goto LAB_0003615c;
          (**(code **)(*param_1 + 0x30))(param_1[0x26]);
          (**(code **)(*param_1 + 0x30))(param_1[0x27]);
          if (param_1[1] != 0) {
            (**(code **)(*param_1 + 0x24))(param_1 + 1);
          }
          (**(code **)(*param_1 + 0x34))(param_1[0x27]);
          iVar3 = param_1[0x26];
          pcVar5 = *(code **)(*param_1 + 0x34);
          goto LAB_0003615a;
        }
      }
    }
    pcVar5 = *(code **)(*param_1 + 0x34);
    iVar3 = param_1[0x29];
LAB_0003615a:
    (*pcVar5)(iVar3);
LAB_0003615c:
    FUN_000348e6(param_1,0);
    FUN_0003478c(param_1);
  }
  return uVar2;
}
