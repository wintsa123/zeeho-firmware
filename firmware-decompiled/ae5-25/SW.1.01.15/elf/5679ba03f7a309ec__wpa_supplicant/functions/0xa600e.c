// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4c0、0x184、0x294，返回处理结果。
// 名称：FUN_000a600e
// 地址：0xa600e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000a600e(int param_1,undefined1 *param_2)

{
  int iVar1;
  byte bVar2;
  undefined1 *puVar3;

  puVar3 = param_2;
  if (*(int *)(*(int *)(param_1 + 8) + 0x4c0) != 0) {
    *param_2 = 0xdd;
    param_2[8] = 0xac;
    param_2[0xe] = 0xac;
    param_2[2] = 0x50;
    param_2[5] = 0x12;
    param_2[9] = 7;
    param_2[3] = 0x6f;
    param_2[4] = 0x9a;
    param_2[6] = 0;
    param_2[7] = 0xf;
    param_2[0xb] = 0;
    param_2[10] = 1;
    param_2[0xc] = 0;
    param_2[0xd] = 0xf;
    param_2[0xf] = 4;
    param_2[0x11] = 0;
    param_2[0x10] = 1;
    param_2[0x12] = 0x50;
    param_2[0x13] = 0x6f;
    param_2[0x14] = 0x9a;
    param_2[0x15] = 1;
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x184);
    if (*(int *)(*(int *)(param_1 + 8) + 0x294) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = 0xc;
    }
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        bVar2 = bVar2 | 0xc0;
      }
      else {
        bVar2 = bVar2 | 0x80;
      }
    }
    param_2[0x16] = bVar2;
    puVar3 = param_2 + 0x18;
    param_2[0x17] = 0;
    param_2[1] = ((char)puVar3 - ((char)param_2 + '\x01')) + -1;
  }
  return puVar3;
}
