// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003f114，操作全局量 DAT_00071a24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c0fc
// 地址：0x3c0fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c0fc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  if ((param_2 & 0x80) == 0) {
    uVar5 = 0;
    if ((param_2 & 0x100) == 0) {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 1;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x404) + 0xfc);
  if (iVar4 != -0x1a) {
    uVar3 = 0;
    do {
      if (*(int *)(param_3 + 8) != 0) {
        if (uVar3 < 0x1a) {
          uVar2 = (&DAT_00071a24)[uVar3 * 8];
        }
        else {
          iVar1 = FUN_0003f114(*(int *)(param_1 + 0x404) + 0xf8,uVar5,
                               *(undefined4 *)(param_3 + 0x10));
          if (iVar1 == 0) {
            return 0;
          }
          uVar2 = *(uint *)(iVar1 + 8);
        }
        if ((uVar2 & param_2) == 0) {
          return 0;
        }
        if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
          iVar1 = uVar2 << 0x1f;
        }
        else {
          iVar1 = uVar2 << 0x1e;
        }
        if (iVar1 < 0) {
          return 0;
        }
      }
      uVar3 = uVar3 + 1;
      param_3 = param_3 + 0x18;
    } while (iVar4 + 0x1aU != uVar3);
  }
  return 1;
}
