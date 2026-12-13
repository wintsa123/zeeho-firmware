// 功能：功能未能确认；通过 *piVar2 + 0xc 处的函数指针间接调用。
// 名称：core_http_deinit
// 地址：0x3464c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_http_deinit(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;

  if ((param_1 == (undefined4 *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) {
    uVar1 = 0xfffffeff;
  }
  else if ((char)piVar2[0x13] == '\0') {
    uVar1 = 0xfffffef7;
  }
  else {
    uVar3 = piVar2[0xc];
    *(undefined1 *)((int)piVar2 + 0x45) = 0;
    do {
      if (piVar2[0x12] == 0) goto LAB_00034670;
      (**(code **)(*piVar2 + 0xc))(100,0);
    } while (100 < uVar3);
    if (piVar2[0x12] == 0) {
LAB_00034670:
      if (piVar2[1] != 0) {
        (**(code **)(*piVar2 + 0x24))(piVar2 + 1);
      }
      if (piVar2[2] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      if (piVar2[0xf] != 0) {
        (**(code **)(*piVar2 + 4))();
      }
      (**(code **)(*piVar2 + 0x38))(piVar2 + 0x15);
      (**(code **)(*piVar2 + 0x38))(piVar2 + 0x16);
      (**(code **)(*piVar2 + 0x38))(piVar2 + 0x17);
      (**(code **)(*piVar2 + 4))(piVar2);
      uVar1 = 0;
      *param_1 = 0;
    }
    else {
      uVar1 = 0xfffffbfd;
    }
  }
  return uVar1;
}
