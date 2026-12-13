// 功能：功能未能确认；通过 param_1 + 0x5f4 处的函数指针间接调用。
// 名称：FUN_0009ede0
// 地址：0x9ede0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ede0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [40];

  iVar1 = FUN_0007320a(param_3,auStack_40,0x28);
  if (iVar1 == 0) {
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                 "WPS-REG-SUCCESS %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],auStack_40);
    if (*(code **)(param_1 + 0x5f4) != (code *)0x0) {
      (**(code **)(param_1 + 0x5f4))(*(undefined4 *)(param_1 + 0x5f8),param_2,param_3);
    }
    local_44 = param_5;
    local_50 = param_1;
    uStack_4c = param_3;
    local_48 = param_4;
    FUN_0009ec58(param_1,&LAB_0009e7ec_1,&local_50);
  }
  return;
}
