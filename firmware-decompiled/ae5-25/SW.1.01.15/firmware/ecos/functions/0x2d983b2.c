// 功能：功能未能确认；调用 FUN_ram_02d9803a。
// 名称：FUN_ram_02d983b2
// 地址：0x2d983b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d983b2(int param_1)

{
  code *pcVar1;
  int iVar2;
  int local_1c;

  iVar2 = *(int *)(param_1 + 0x10);
  local_1c = 0xff;
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x2d344);
  FUN_ram_02d9803a(param_1,iVar2,&local_1c);
  if (local_1c == 0xff) {
    pcVar1 = FUN_ram_02d983f4;
  }
  else {
    if (local_1c != 1) {
      return 1;
    }
    pcVar1 = *(code **)(iVar2 + 0x2d344);
  }
  *(code **)(iVar2 + 8) = pcVar1;
  return 1;
}
