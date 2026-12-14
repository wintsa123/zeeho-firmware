// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001f6ec
// 地址：0x1f6ec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f6ec(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;

  if (param_3 == (undefined2 *)0x0 || param_1 == (undefined2 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_right_s16"
                 ,0xa9,"NULL != src && NULL != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 == param_3) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","stereo_to_mon_right_s16"
                 ,0xaa,"src != dst\n",param_2);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (param_1 + 1 < (undefined2 *)((int)param_1 + param_2)) {
    param_1 = param_1 + 3;
    puVar2 = param_3;
    do {
      puVar1 = param_1 + -2;
      param_1 = param_1 + 2;
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
    } while (puVar3 != param_3 + (param_2 - 3U >> 2) + 1);
  }
  return 0;
}
