// 功能：功能未能确认；检查 param_2 与掩码 0x100 按位与的结果是否为零。
// 名称：FUN_080113f8
// 地址：0x80113f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080113f8(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
    }
  }
  else {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x400;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
      return;
    }
  }
  return;
}
