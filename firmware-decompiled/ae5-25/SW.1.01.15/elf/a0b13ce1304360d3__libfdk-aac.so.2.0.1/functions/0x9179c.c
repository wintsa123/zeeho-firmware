// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093c68、FUN_00093ce4、FUN_00093f30、FUN_00093f94、FUN_000a90b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009179c
// 地址：0x9179c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009179c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_00093c68(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x14) >> (param_3 - 1U & 0xff),
                       *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 4),
                       *(undefined4 *)(param_2 + 8),&local_18,&local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_00093ce4(*(undefined4 *)(param_1 + 0x34),param_1 + 0x10,local_18,local_14,
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x34));
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_2 + 0xc) = 0;
      iVar1 = FUN_00093f30(*(undefined4 *)(param_1 + 0x30),param_1 + 0xc,
                           *(undefined4 *)(param_1 + 0x34),uVar2,(undefined4 *)(param_2 + 0xc));
      if (iVar1 == 0) {
        FUN_00093f94(*(undefined4 *)(param_1 + 0x2c),param_1 + 8,*(undefined4 *)(param_1 + 0x30),
                     *(undefined4 *)(param_1 + 0xc));
        iVar1 = FUN_000a90b0(*(int *)(param_1 + 0x14) * (uint)**(byte **)(param_1 + 0x2c),
                             *(undefined4 *)(param_1 + 0x24));
        *(int *)(param_1 + 0x1c) = iVar1 + 1 >> 1;
        return 0;
      }
    }
  }
  return 1;
}
