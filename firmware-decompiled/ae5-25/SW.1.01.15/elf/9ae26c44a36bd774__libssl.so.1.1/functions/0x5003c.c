// 功能：功能未能确认；检查 uVar2 与掩码 0x30000 按位与的结果是否为零。
// 名称：FUN_0005003c
// 地址：0x5003c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0005003c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x560) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x55c);
    *param_2 = *(int *)(param_1 + 0x560);
    *param_3 = uVar1;
    return;
  }
  uVar2 = *(uint *)(*(int *)(param_1 + 0x404) + 0x10);
  *param_2 = (int)&DAT_0005cfe8;
  if ((uVar2 & 0x30000) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 2;
  }
  *param_3 = uVar1;
  return;
}
