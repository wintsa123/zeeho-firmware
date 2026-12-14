// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e16c、FUN_000252ba、FUN_000814d0，操作全局量 LAB_0007df30_1、LAB_0007df46_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007e182
// 地址：0x7e182
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e182(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_0007e16c();
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x2e4) != 0) {
      if (*(int *)(param_2 + 0x2e4) == 1) {
        if (*(int *)(param_2 + 0x2e8) == 1) {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 1;
      }
      piVar1 = (int *)FUN_000252ba(100);
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
        piVar1[1] = (int)&LAB_0007df30_1;
        piVar1[2] = (int)&LAB_0007df46_1;
        piVar1[3] = (int)&LAB_0007df5c_1;
        piVar1[4] = (int)&LAB_0007df72_1;
        piVar1[5] = (int)&LAB_0007df88_1;
        piVar1[6] = (int)&LAB_0007df9e_1;
        piVar1[7] = (int)&LAB_0007dfb4_1;
        piVar1[8] = (int)&LAB_0007dfca_1;
        piVar1[9] = (int)&LAB_0007dfe0_1;
        piVar1[10] = (int)&LAB_0007dff6_1;
        piVar1[0xb] = (int)&LAB_0007e00c_1;
        piVar1[0xc] = (int)&LAB_0007e022_1;
        piVar1[0xd] = (int)&LAB_0007e038_1;
        piVar1[0xe] = (int)&LAB_0007e06a_1;
        piVar1[0xf] = (int)&LAB_0007e080_1;
        piVar1[0x10] = (int)&LAB_0007e096_1;
        piVar1[0x11] = (int)&LAB_0007e0ac_1;
        piVar1[0x12] = (int)&LAB_0007e0c2_1;
        piVar1[0x13] = (int)&LAB_0007e146_1;
        piVar1[0x14] = (int)&LAB_0007e0d8_1;
        piVar1[0x15] = (int)&LAB_0007e0ee_1;
        piVar1[0x16] = (int)&LAB_0007e104_1;
        piVar1[0x17] = (int)&LAB_0007e11a_1;
        piVar1[0x18] = (int)&LAB_0007e130_1;
        iVar2 = FUN_000814d0(piVar1,uVar3,*(int *)(param_2 + 0x2ec) != 0,
                             *(undefined4 *)(param_2 + 0x2f0),*(undefined2 *)(param_2 + 0x2f4),
                             *(undefined1 *)(param_2 + 0x2f8),param_1 + 0x50,param_1 + 0x44);
        if (iVar2 != 0) {
          *(int *)(param_1 + 0xd54) = iVar2;
          return 0;
        }
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
