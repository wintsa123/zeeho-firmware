// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "dMode = %d, (%d > %d) "，并访问全局量 LAB_ram_02db7cf2，根据条件分支处理。
// 名称：FUN_ram_02db7c94
// 地址：0x2db7c94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db7c94(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if (param_2 == 1) {
    iVar2 = param_1 + 0x83c;
    if (param_3 < 0x15) {
      *(undefined4 *)(param_1 + 0x830) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x830) = 0;
    }
    uVar1 = 0x15;
  }
  else if (param_2 == 0) {
    iVar2 = param_1 + 0x890;
    *(uint *)(param_1 + 0x834) = (uint)(param_3 < 9);
    uVar1 = 9;
  }
  else {
    if (param_2 != 3) {
      uVar1 = 0;
      goto LAB_ram_02db7cf2;
    }
    iVar2 = param_1 + 0x8b4;
    *(uint *)(param_1 + 0x838) = (uint)(param_3 < 0x20);
    uVar1 = 0x20;
  }
  if ((iVar2 != 0) && (param_3 < uVar1)) {
    *(undefined4 *)(iVar2 + param_3 * 4) = param_4;
    return 0;
  }
LAB_ram_02db7cf2:
  FUN_ram_02e6869e("dMode = %d, (%d > %d)\n",param_2,param_3,uVar1);
  return 0xffffffec;
}
