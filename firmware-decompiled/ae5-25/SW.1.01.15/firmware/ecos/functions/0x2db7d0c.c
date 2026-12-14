// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "dMode = %d, (%d > %d) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02db7d0c
// 地址：0x2db7d0c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db7d0c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 1) {
    iVar2 = param_1 + 0x83c;
    *(undefined4 *)(param_1 + 0x830) = 1;
    uVar1 = 0x15;
  }
  else if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x834) = 1;
    iVar2 = param_1 + 0x890;
    uVar1 = 9;
  }
  else {
    if (param_2 != 3) {
      return 0xffffffec;
    }
    *(undefined4 *)(param_1 + 0x838) = 1;
    iVar2 = param_1 + 0x8b4;
    uVar1 = 0x20;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    while( true ) {
      if (iVar3 == param_3) {
        for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
          *(undefined4 *)(iVar2 + *(int *)(param_4 + iVar3 * 4) * 4) = 1;
        }
        return 0;
      }
      uVar4 = *(uint *)(param_4 + iVar3 * 4);
      if (uVar1 <= uVar4) break;
      iVar3 = iVar3 + 1;
    }
    FUN_ram_02e6869e("dMode = %d, (%d > %d)\n",param_2,uVar4);
    if (param_2 == 1) {
      *(undefined4 *)(param_1 + 0x830) = 0;
    }
    else if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x834) = 0;
    }
    else if (param_2 == 3) {
      *(undefined4 *)(param_1 + 0x838) = 0;
    }
  }
  return 0xffffffec;
}
