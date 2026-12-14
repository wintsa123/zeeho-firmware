// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f68、FUN_00032730、FUN_0002f488、FUN_00023fb4，使用字符串 "Failed to close file descriptor: %s "，并访问全局量 LAB_000263a4，根据条件分支处理。
// 名称：FUN_00026358
// 地址：0x26358
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00026358(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;

  FUN_00023f68(auStack_28);
  if (*param_2 != 0) {
    puVar3 = (undefined4 *)(param_1 + -4);
    uVar2 = 0;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 + 1;
        iVar1 = FUN_00032730(*puVar3,auStack_28);
        if (iVar1 != 0) break;
        FUN_0002f488("Failed to close file descriptor: %s\n",local_24);
        FUN_00023fb4(auStack_28);
        if (*param_2 <= uVar2) goto LAB_000263a4;
      }
    } while (uVar2 < *param_2);
  }
LAB_000263a4:
  *param_2 = 0;
  return;
}
