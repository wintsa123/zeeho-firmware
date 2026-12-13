// 功能：功能未能确认；函数体调用了 FUN_004c9144、FUN_004fbab4。
// 名称：FUN_004d7f00
// 地址：0x4d7f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004d7f00(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_14;
  ushort local_12 [3];
  uint local_c;

  if ((*(byte *)(param_1 + 1) & 0x80) == 0) {
    uVar2 = 1;
  }
  else {
    local_c = param_2 - *(int *)(param_1 + 0x5d8);
    if ((int)local_c < 1) {
      uVar2 = 1;
    }
    else {
      local_12[0] = 0;
      uVar2 = FUN_004c9144(param_1,local_12);
      cVar1 = FUN_004fbab4(uVar2);
      if (cVar1 == '\x01') {
        uVar3 = local_c;
        if ((int)(uint)local_12[0] <= (int)local_c) {
          uVar3 = (uint)local_12[0];
        }
        local_12[0] = (ushort)uVar3;
        local_14 = 0;
        uVar2 = FUN_004c9548(param_1,uVar3 & 0xffff,&local_14);
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          if (((uint)(*(int *)(param_1 + 0x5b8) - *(int *)(param_1 + 0x5c8)) < (uint)local_14) &&
             (*(int *)(param_1 + 0x5b4) != 0)) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
