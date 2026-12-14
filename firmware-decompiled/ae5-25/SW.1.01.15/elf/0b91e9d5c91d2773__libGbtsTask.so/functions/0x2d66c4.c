// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerSet，使用字符串 "gatt connect timeout:%dms"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_002d66c4
// 地址：0x2d66c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d66c4(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0xc);
  if (*param_3 == 0) {
    uVar6 = 0x40;
    iVar5 = 6400000;
  }
  else {
    uVar6 = (uint)*(ushort *)(*param_3 + 0xc);
    iVar5 = uVar6 * 100000;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  *puVar2 = *(undefined4 *)(param_2 + 0x24);
  puVar2[1] = uVar4;
  puVar2[2] = param_1;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"gatt connect timeout:%dms",uVar6 * 100);
  }
  uVar4 = CsrSchedTimerSet(iVar5,0x2d5a31,param_4,puVar2);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0x48) = uVar4;
  if (iVar1 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
