// 功能：功能未能确认；可见对 setgie、dsb 的调用。
// 名称：FUN_ram_02e6890e
// 地址：0x2e6890e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6890e(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = psw;
  setgie(0);
  dsb();
  if (((param_1 != 0) && (*(uint *)(unaff_gp + 0x3880) != (uint)*(ushort *)(param_1 + 0x5c))) &&
     (*(int *)(param_1 + 0x4c) != 0x10)) {
    if ((*(uint *)(param_1 + 0xc) & 3) == 0) {
      FUN_ram_02e6d35a();
    }
    else {
      FUN_ram_02e6869e("Can\'t backtrace: unaligned stack_ptr=0x%08X\n");
    }
  }
  psw = uVar1;
  dsb();
  return;
}
