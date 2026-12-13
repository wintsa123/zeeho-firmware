// 功能：将 DVD 播放 的 Set_InitialLanguageCodeExtForSubPicture 请求转交 FUN_ram_02d604de，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22370
// 地址：0x2d22370
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22370(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeExtForSubPicture\n");
  uVar1 = FUN_ram_02d604de(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeExtForSubPicture_Handler return value [%d]",uVar1
                  );
  return 0;
}
