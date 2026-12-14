// 功能：实现 aiot_mqtt_deinit：清理、释放相关资源或注销对象；调用 FUN_000348e6、FUN_00034758、FUN_00034aa4、core_global_deinit，操作全局量 LAB_00035cba，根据条件分支处理，包含循环遍历。
// 名称：aiot_mqtt_deinit
// 地址：0x35c84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_mqtt_deinit(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_1c;
  undefined4 uStack_18;

  if ((param_1 == (undefined4 *)0x0) || (piVar5 = (int *)*param_1, piVar5 == (int *)0x0)) {
    uVar4 = 0xfffffeff;
  }
  else if ((char)piVar5[0x21] == '\0') {
    uVar4 = 0xfffffef7;
  }
  else {
    *(undefined1 *)(piVar5 + 0x21) = 0;
    local_1c = param_2;
    uStack_18 = param_3;
    uVar6 = (**(code **)(*piVar5 + 8))();
    do {
      if (piVar5[0x22] == 0) goto LAB_00035cba;
      (**(code **)(*piVar5 + 0xc))(100,0);
      uVar7 = (**(code **)(*piVar5 + 8))();
    } while ((int)((ulonglong)uVar7 >> 0x20) - (int)((ulonglong)uVar6 >> 0x20) ==
             (uint)((uint)uVar7 < (uint)uVar6) && (uint)uVar7 - (uint)uVar6 < (uint)piVar5[0x23]);
    if (piVar5[0x22] == 0) {
LAB_00035cba:
      local_1c = 0;
      FUN_000348e6(piVar5,&local_1c);
      *param_1 = 0;
      if (piVar5[1] != 0) {
        (**(code **)(*piVar5 + 0x24))(piVar5 + 1);
      }
      if (piVar5[2] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[4] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[5] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[6] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[7] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[8] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[9] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[10] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[0xb] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      if (piVar5[0x1f] != 0) {
        (**(code **)(*piVar5 + 4))();
      }
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x25);
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x26);
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x27);
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x28);
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x29);
      (**(code **)(*piVar5 + 0x38))(piVar5 + 0x2a);
      piVar3 = (int *)((int *)piVar5[0x2c])[1];
      piVar2 = (int *)piVar5[0x2c];
      while (piVar1 = piVar3, piVar2 != piVar5 + 0x2b) {
        FUN_00034758();
        FUN_00034aa4(piVar5,piVar2 + 2);
        (**(code **)(*piVar5 + 4))(piVar2[-1]);
        (**(code **)(*piVar5 + 4))(piVar2 + -1);
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      piVar3 = (int *)((int *)piVar5[0x2e])[1];
      piVar2 = (int *)piVar5[0x2e];
      while (piVar1 = piVar3, piVar2 != piVar5 + 0x2d) {
        FUN_00034758();
        (**(code **)(*piVar5 + 4))(piVar2[-5]);
        (**(code **)(*piVar5 + 4))(piVar2 + -6);
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      piVar3 = (int *)((int *)piVar5[0x30])[1];
      piVar2 = (int *)piVar5[0x30];
      while (piVar1 = piVar3, piVar2 != piVar5 + 0x2f) {
        FUN_00034758();
        (**(code **)(*piVar5 + 4))(extraout_r1);
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      core_global_deinit(*piVar5);
      (**(code **)(*piVar5 + 4))(piVar5);
      uVar4 = 0;
    }
    else {
      uVar4 = 0xfffffcee;
    }
  }
  return uVar4;
}
