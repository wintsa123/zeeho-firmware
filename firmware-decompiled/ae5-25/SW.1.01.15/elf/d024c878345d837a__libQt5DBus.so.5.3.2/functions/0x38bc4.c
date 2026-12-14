// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038074、operator_new、dbus_message_ref、FUN_00022eda、FUN_00038064，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038bc4
// 地址：0x38bc4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00038bc4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;

  iVar1 = FUN_00038074(*param_1);
  if ((iVar1 != 0) && (*(int *)(*param_1 + 4) != 1)) {
    puVar2 = operator_new(0x4c);
    puVar5 = (undefined4 *)*param_1;
    uVar3 = puVar5[2];
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2[0x12] = 0;
    puVar2[2] = uVar3;
    uVar3 = *puVar5;
    puVar2[3] = 1;
    uVar3 = dbus_message_ref(uVar3);
    iVar8 = *param_1;
    *puVar2 = uVar3;
    uVar3 = *(undefined4 *)(iVar8 + 0x14);
    uVar4 = *(undefined4 *)(iVar8 + 0x18);
    uVar6 = *(undefined4 *)(iVar8 + 0x1c);
    puVar2[4] = *(undefined4 *)(iVar8 + 0x10);
    puVar2[5] = uVar3;
    puVar2[6] = uVar4;
    puVar2[7] = uVar6;
    uVar3 = *(undefined4 *)(iVar8 + 0x24);
    uVar4 = *(undefined4 *)(iVar8 + 0x28);
    uVar6 = *(undefined4 *)(iVar8 + 0x2c);
    puVar2[8] = *(undefined4 *)(iVar8 + 0x20);
    puVar2[9] = uVar3;
    puVar2[10] = uVar4;
    puVar2[0xb] = uVar6;
    uVar3 = *(undefined4 *)(iVar8 + 0x34);
    uVar4 = *(undefined4 *)(iVar8 + 0x38);
    uVar6 = *(undefined4 *)(iVar8 + 0x3c);
    puVar2[0xc] = *(undefined4 *)(iVar8 + 0x30);
    puVar2[0xd] = uVar3;
    puVar2[0xe] = uVar4;
    puVar2[0xf] = uVar6;
    uVar3 = *(undefined4 *)(iVar8 + 0x44);
    puVar2[0x10] = *(undefined4 *)(iVar8 + 0x40);
    puVar2[0x11] = uVar3;
    iVar8 = FUN_00022eda(iVar8 + 4);
    if ((iVar8 == 0) && (pvVar7 = (void *)*param_1, pvVar7 != (void *)0x0)) {
      FUN_00038064(pvVar7);
      operator_delete(pvVar7);
    }
    *param_1 = (int)puVar2;
  }
  return iVar1;
}
