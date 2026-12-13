// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：crypto_enqueue_request
// 地址：0xc05058f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_enqueue_request(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10)) {
    uVar1 = 0xffffff8d;
  }
  else {
    if (-1 < param_2[5] << 0x15) {
      return 0xfffffff0;
    }
    uVar1 = 0xfffffff0;
    if (*(int *)(param_1 + 8) == param_1) {
      *(int **)(param_1 + 8) = param_2;
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) + 1;
  *(int **)(param_1 + 4) = param_2;
  *param_2 = param_1;
  param_2[1] = (int)puVar2;
  *puVar2 = param_2;
  return uVar1;
}
