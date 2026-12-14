// 功能：释放 socket：调用 ops->release，清空 ops 并释放模块引用；递减 sock_inuse，若未关联文件则 iput 对应 inode。
// 名称：sock_release
// 地址：0xc0616724
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
    (**(code **)(iVar1 + 8))();
    in_ZR = '\x01';
    in_NG = '\0';
    *(undefined4 *)(param_1 + 0x18) = 0;
    module_put(uVar2);
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 8) != 0) {
    printk(&DAT_c078382c,"sock_release");
  }
  disableIRQinterrupts();
  DAT_c082e084 = DAT_c082e084 + -1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iput(param_1 + 0x20,
         (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,DAT_c082e084
         ,param_4);
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
