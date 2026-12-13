// 功能：功能未能确认；可见调用方 s2n_config_add_ticket_crypto_key。
// 名称：FUN_004fcef4
// 地址：0x4fcef4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fcef4(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;

  uVar2 = FUN_004fc9a0(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_c = 0;
    uVar2 = FUN_004fca84(param_1,param_2,&local_c);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      uVar2 = FUN_004f2bb4(*param_1,local_c,param_2);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
