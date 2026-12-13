// 功能：将 DVD 播放 的 GetCmdPermission 请求转交 FUN_ram_02d6054a，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21a12
// 地址：0x2d21a12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21a12(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_GetCmdPermission\n");
  uVar1 = FUN_ram_02d6054a(*(undefined4 *)(param_1 + 8),param_1 + 0xc);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_GetCmdPermission_Handler return value [%d]",uVar1);
  return 0;
}
