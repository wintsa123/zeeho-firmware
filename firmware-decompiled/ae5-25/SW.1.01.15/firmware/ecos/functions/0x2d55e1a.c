// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d55e1a
// 地址：0x2d55e1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55e1a(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  char local_25;
  ushort local_24;
  ushort local_22;

  local_25 = '\0';
  local_24 = 0;
  local_22 = 0;
  FUN_ram_02d5520a(param_2,&local_25);
  if (local_25 == '\x01') {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_ram_02d5523e(param_2,&local_24);
    FUN_ram_02d5523e(param_3 & 0x1f,&local_22);
    if (local_22 != 0) {
      uVar1 = local_24 % local_22;
      goto LAB_ram_02d55e94;
    }
  }
  else {
    FUN_ram_02d5523e(param_2,&local_24);
    if (param_3 != 0) {
      uVar1 = (ushort)((uint)local_24 % param_3);
      goto LAB_ram_02d55e94;
    }
  }
  uVar1 = 0xffff;
LAB_ram_02d55e94:
  FUN_ram_02d551a4(param_2,uVar1);
  return 0;
}
