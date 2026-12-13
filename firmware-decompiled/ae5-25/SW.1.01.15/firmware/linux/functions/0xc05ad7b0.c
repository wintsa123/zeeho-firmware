// 功能：功能未能确认；NAND的获取路径（nand_get_device），调用 add_wait_queue、remove_wait_queue。
// 名称：nand_get_device
// 地址：0xc05ad7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_get_device(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 0x4f4) + 4;
  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0xc0434289;
  while( true ) {
    iVar1 = **(int **)(param_1 + 0x4f4);
    if (iVar1 == 0) {
      **(int **)(param_1 + 0x4f4) = param_1;
      iVar1 = **(int **)(param_1 + 0x4f4);
    }
    if (((param_1 == iVar1) && (*(int *)(param_1 + 0x4ec) == 0)) ||
       ((param_2 == 0xc && (*(int *)(iVar1 + 0x4ec) == 0xc)))) break;
    **(undefined4 **)(((uint)auStack_30 & 0xffffe000) + 0xc) = 2;
    add_wait_queue(iVar2,&uStack_2c);
    schedule();
    remove_wait_queue(iVar2,&uStack_2c);
  }
  *(int *)(param_1 + 0x4ec) = param_2;
  return 0;
}
