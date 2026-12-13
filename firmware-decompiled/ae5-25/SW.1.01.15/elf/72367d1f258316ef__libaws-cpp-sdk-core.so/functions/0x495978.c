// 功能：功能未能确认；函数体调用了 FUN_004f3218、FUN_004fbab4。
// 名称：FUN_00495978
// 地址：0x495978
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00495978(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  local_14 = 0;
  uVar2 = FUN_004f3218(*(undefined4 *)(param_2 + 0x2c),&local_14);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_18 = 0;
    uVar2 = FUN_004f3218(*(undefined4 *)(param_2 + 0x28),&local_18);
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      if (local_18 == 0) {
        for (local_c = 0; local_c < local_14; local_c = local_c + 1) {
          local_1c = 0;
          uVar2 = FUN_004f29f4(*(undefined4 *)(param_2 + 0x2c),local_c,&local_1c);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          iVar3 = FUN_004956c0(param_1,local_1c,param_2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
        }
      }
      else {
        for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
          local_20 = 0;
          uVar2 = FUN_004f29f4(*(undefined4 *)(param_2 + 0x28),local_10,&local_20);
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 != '\x01') {
            return 0xffffffff;
          }
          iVar3 = FUN_004956c0(param_1,local_20,param_2);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
        }
      }
      uVar2 = 0;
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
