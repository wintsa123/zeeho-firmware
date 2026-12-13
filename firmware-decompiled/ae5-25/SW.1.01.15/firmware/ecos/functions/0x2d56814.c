// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d56814
// 地址：0x2d56814
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56814(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char local_1d;
  undefined2 local_1c;
  ushort local_1a;

  local_1d = '\0';
  local_1c = 0;
  local_1a = 0;
  FUN_ram_02d5520a(param_2,&local_1d);
  if (local_1d == '\x01') {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_ram_02d5523e(param_2,&local_1c);
    FUN_ram_02d5523e(param_3 & 0x1f,&local_1a);
    if (local_1a == 0) {
LAB_ram_02d56878:
      uVar2 = 0;
      goto LAB_ram_02d56890;
    }
    iVar1 = FUN_ram_02e6bdf8();
    iVar1 = iVar1 % (int)(uint)local_1a;
  }
  else {
    FUN_ram_02d5523e(param_2,&local_1c);
    if (param_3 == 0) goto LAB_ram_02d56878;
    iVar1 = FUN_ram_02e6bdf8();
    iVar1 = iVar1 % (int)param_3;
  }
  uVar2 = iVar1 + 1U & 0xffff;
LAB_ram_02d56890:
  FUN_ram_02d551a4(param_2,uVar2);
  return 0;
}
