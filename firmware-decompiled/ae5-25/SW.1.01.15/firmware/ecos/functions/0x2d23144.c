// 功能：将 VCD 播放 的 GetCurPlayBackVideoAttribute 请求转交 FUN_ram_02d6b424，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23144
// 地址：0x2d23144
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23144(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_VCD_GetCurPlayBackVideoAttribute\n");
  uVar1 = FUN_ram_02d6b424(param_1 + 8,param_1 + 0xc,param_1 + 0x10);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("%s return value [%d]","IPC_VCD_GetCurPlayBackVideoAttribute_Handler",uVar1);
  return 0;
}
