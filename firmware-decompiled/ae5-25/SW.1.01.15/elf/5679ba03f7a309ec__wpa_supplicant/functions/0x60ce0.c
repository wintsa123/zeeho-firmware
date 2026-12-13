// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00060ce0
// 地址：0x60ce0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00060ce0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_00054846(param_1,"GO Discoverability Request TX callback: success=%d",param_2,param_4,param_1,
               param_2,param_3);
  (**(code **)(*param_1 + 0x8c0))(*(undefined4 *)(*param_1 + 0x8ac));
  if (*(char *)((int)param_1 + 0x56e) == '\0') {
    FUN_00054846(param_1,"No pending Device Discoverability Request");
    return;
  }
  if (param_2 == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  FUN_000608a8(param_1,*(char *)((int)param_1 + 0x56e),(int)param_1 + 0x56f,param_1[0x15e],uVar1);
  *(undefined1 *)((int)param_1 + 0x56e) = 0;
  return;
}
