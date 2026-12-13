// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0007ee12
// 地址：0x7ee12
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007ee12(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x90);
  while( true ) {
    if (puVar2 == (undefined4 *)(param_1 + 0x90)) {
      FUN_000204c8(2,"KaY: participant is not found");
      return (undefined4 *)0x0;
    }
    if ((puVar2[-0x12] == param_3) && (iVar1 = memcmp(puVar2 + -0x1a,param_2,param_3), iVar1 == 0))
    break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2 + -0x1a;
}
