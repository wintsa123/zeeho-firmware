// 功能：功能未能确认；可见调用方 halmac_init_adapter。
// 名称：FUN_000b7dce
// 地址：0xb7dce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint FUN_000b7dce(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 local_18;
  int local_14;

  local_14 = 0x10250040;
  local_18 = 0x10250044;
  uVar1 = FUN_000b7d94(&local_14);
  if (uVar1 == 0) {
    uVar1 = FUN_000b7d94(&local_18);
    if (uVar1 == 0) {
      (*(code *)param_2[5])(param_1,local_14,param_3 & 0xff);
      (*(code *)param_2[5])(param_1,local_14 + 1,(param_3 & 0xffff) >> 8);
      (*(code *)param_2[5])(param_1,local_14 + 2,0x18);
      cVar2 = '2';
      do {
        uVar1 = (*(code *)*param_2)(param_1,local_14 + 2);
        cVar2 = cVar2 + -1;
        uVar1 = ((uVar1 ^ 0x10) & 0x1f) >> 4;
        if (cVar2 == '\0') {
          uVar1 = 0;
        }
      } while (uVar1 != 0);
      if (cVar2 == '\0') {
        (*(code *)param_2[0x1b])(param_1,0,1,"[ERR]sdio indir read\n");
      }
      uVar1 = (*(code *)*param_2)(param_1,local_18);
    }
    else {
      uVar1 = uVar1 & 0xff;
    }
  }
  else {
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}
