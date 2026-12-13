// 功能：功能未能确认；函数体调用了 FUN_00086d6c、FUN_00020326。
// 名称：FUN_000738dc
// 地址：0x738dc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000738dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [44];
  int local_c;

  local_40 = param_2;
  local_3c = param_1;
  local_c = FUN_00086d6c(&local_40,auStack_38);
  if (local_c == 0) {
    FUN_00020326(0xd,0xd9,0xad,"a_time.c",0x73);
    uVar2 = 0;
  }
  else if (((param_3 == 0) && (param_4 == 0)) ||
          (iVar1 = FUN_00086d90(local_c,param_3,param_4), iVar1 != 0)) {
    if ((*(int *)(local_c + 0x14) < 0x32) || (0x95 < *(int *)(local_c + 0x14))) {
      uVar2 = FUN_00098226(local_3c,local_40,param_3,param_4);
    }
    else {
      uVar2 = FUN_00097b42(local_3c,local_40,param_3,param_4);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
