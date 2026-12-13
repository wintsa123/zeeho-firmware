// 功能：功能未能确认；可见对 __gpiod_request、dev_err 的调用。
// 名称：gpiochip_request_own_desc
// 地址：0xc0545ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gpiochip_request_own_desc
               (undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_1[1];
  if (param_2 < *(ushort *)(iVar3 + 400)) {
    uVar2 = *(int *)(iVar3 + 0x188) + param_2 * 0x10;
    if (uVar2 < 0xfffff001) {
      uVar1 = __gpiod_request(uVar2,param_3);
      uVar2 = uVar2 & ~((int)uVar1 >> 0x20);
      if ((int)uVar1 < 0) {
        uVar2 = uVar1;
      }
      return uVar2;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  dev_err(iVar3 + 8,"(%s): failed to get GPIO descriptor\n",*param_1,param_2,param_4);
  return uVar2;
}
