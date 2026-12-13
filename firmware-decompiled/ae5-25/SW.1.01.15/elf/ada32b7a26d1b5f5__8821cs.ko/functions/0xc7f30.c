// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：fill_txdesc_check_sum_8821c
// 地址：0xc7f30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 fill_txdesc_check_sum_8821c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]null pointer\n");
    uVar1 = 0x2c;
  }
  else {
    if (*(char *)(param_1 + 0x239) != '\x01') {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]chksum disable\n");
    }
    uVar4 = (uint)*(ushort *)(param_2 + 0x1e) << 0x10;
    *(uint *)(param_2 + 0x1c) = uVar4;
    iVar3 = 0;
    uVar2 = 0;
    do {
      uVar2 = uVar2 ^ (*(ushort *)(param_2 + 2 + iVar3 * 4) ^ *(ushort *)(param_2 + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 != 8);
    *(uint *)(param_2 + 0x1c) = uVar2 | uVar4;
    uVar1 = 0;
  }
  return uVar1;
}
