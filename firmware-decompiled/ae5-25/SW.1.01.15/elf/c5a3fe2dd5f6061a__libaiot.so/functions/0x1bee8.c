// 功能：实现 aiot_ntp_deinit：清理、释放相关资源或注销对象；调用 core_mqtt_setopt、FUN_0001bc06，操作全局量 LAB_0001bbfc_1、LAB_0001bf2e，根据条件分支处理，包含循环遍历。
// 名称：aiot_ntp_deinit
// 地址：0x1bee8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_ntp_deinit(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 *local_20;
  int *piStack_1c;

  if ((param_1 == (undefined4 *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    uVar1 = 0xfffffeff;
  }
  else if ((char)piVar2[8] == '\0') {
    uVar1 = 0xfffffef7;
  }
  else {
    *(undefined1 *)(piVar2 + 8) = 0;
    local_20 = &LAB_0001bbfc_1;
    piStack_1c = piVar2;
    core_mqtt_setopt(piVar2[1],1,&local_20);
    FUN_0001bc06(piVar2,0x19);
    uVar3 = (**(code **)(*piVar2 + 8))();
    do {
      if (piVar2[9] == 0) goto LAB_0001bf2e;
      (**(code **)(*piVar2 + 0xc))(100,0);
      uVar4 = (**(code **)(*piVar2 + 8))();
    } while ((int)((ulonglong)uVar4 >> 0x20) - (int)((ulonglong)uVar3 >> 0x20) ==
             (uint)((uint)uVar4 < (uint)uVar3) && (uint)uVar4 - (uint)uVar3 < (uint)piVar2[3]);
    if (piVar2[9] == 0) {
LAB_0001bf2e:
      *param_1 = 0;
      (**(code **)(*piVar2 + 0x38))(piVar2 + 7);
      (**(code **)(*piVar2 + 4))(piVar2);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffcee;
    }
  }
  return uVar1;
}
