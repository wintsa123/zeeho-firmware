// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_0003680c
// 地址：0x3680c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003680c(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x104) == -1) || (*(int *)(param_1 + 0x124) == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioBuffer.cpp","getPopBuffer",0x56,
                 "Buffer has been Destory\n");
    uVar1 = 0xffffffff;
  }
  else {
    if (*(uint *)(param_1 + 0x114) < *param_2) {
      *param_2 = *(uint *)(param_1 + 0x114);
    }
    *param_3 = *(undefined4 *)(param_1 + 0x124);
    uVar1 = *(undefined4 *)(param_1 + 0x110);
  }
  return uVar1;
}
