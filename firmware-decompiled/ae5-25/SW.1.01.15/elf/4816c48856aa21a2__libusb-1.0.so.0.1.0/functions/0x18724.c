// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000186e4、FUN_00013230、free，使用字符串 "op_clear_transfer_priv"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018724
// 地址：0x18724
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00018724(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  uVar2 = (uint)*(byte *)((int)param_1 + 0x46);
  if (uVar2 == 1) {
    if (param_1[iVar1 * 3 + 0x1a] != 0) {
      FUN_000186e4(param_1 + iVar1 * 3 + 0x1a,param_1 + iVar1 * 3 + 0x1a + 2);
      param_1[iVar1 * 3 + 0x1a] = 0;
      return;
    }
  }
  else {
    if ((1 < uVar2) && (2 < uVar2 - 2)) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,"op_clear_transfer_priv"
                   ,"unknown endpoint type %d",uVar2);
      return;
    }
    if ((void *)param_1[iVar1 * 3 + 0x1a] != (void *)0x0) {
      free((void *)param_1[iVar1 * 3 + 0x1a]);
      param_1[iVar1 * 3 + 0x1a] = 0;
    }
  }
  return;
}
