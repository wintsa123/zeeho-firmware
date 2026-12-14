// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_packet、FUN_000adb1c、av_free_packet，操作全局量 LAB_00032ec6、LAB_00032ed0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032e98
// 地址：0x32e98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00032e98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 uVar4;

  piVar3 = *(int **)(param_1 + 0xc);
  do {
    iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,0x18);
    if (iVar1 < 1) {
      if (*piVar3 != 0) {
        *(undefined4 *)(param_2 + 0x20) = 0;
        uVar4 = FUN_000adb1c(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),0x18,0,
                             param_4);
        *(undefined8 *)(param_2 + 8) = uVar4;
        *(undefined8 *)(param_2 + 0x10) = uVar4;
        return iVar1;
      }
LAB_00032ec6:
      *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
      *piVar3 = 1;
LAB_00032ed0:
      *(undefined4 *)(param_2 + 0x20) = 0;
      uVar4 = FUN_000adb1c(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),0x18,0,
                           param_4);
      *(undefined8 *)(param_2 + 8) = uVar4;
      *(undefined8 *)(param_2 + 0x10) = uVar4;
      if ((((5 < iVar1) && (pbVar2 = *(byte **)(param_2 + 0x18), (*pbVar2 & 0x3f) == 9)) &&
          ((pbVar2[1] & 0x3f) == 1)) && ((pbVar2[5] & 0xf) == 0)) {
        *(undefined4 *)(param_2 + 0x24) = 1;
      }
      return iVar1;
    }
    if ((**(byte **)(param_2 + 0x18) & 0x3f) == 9) {
      if (*piVar3 != 0) goto LAB_00032ed0;
      goto LAB_00032ec6;
    }
    av_free_packet(param_2);
  } while( true );
}
