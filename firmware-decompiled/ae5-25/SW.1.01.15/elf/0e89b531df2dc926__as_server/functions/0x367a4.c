// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000367a4
// 地址：0x367a4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000367a4(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x104) == -1) || (*(int *)(param_1 + 0x124) == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPushBuffer",0x41,
                 "Buffer has been Destory\n");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(uint *)(param_1 + 0x118) < *param_2) {
      *param_2 = *(uint *)(param_1 + 0x118);
    }
    *param_3 = *(undefined4 *)(param_1 + 0x124);
    uVar1 = *(undefined4 *)(param_1 + 0x10c);
  }
  return uVar1;
}
