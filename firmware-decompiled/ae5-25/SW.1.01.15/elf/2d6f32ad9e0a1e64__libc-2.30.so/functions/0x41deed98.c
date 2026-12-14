// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dec684，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41deed98
// 地址：0x41deed98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41deed98(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(char *)(param_2 + 0x18) == '\x10') {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1c);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(int *)(param_2 + 4) + 0xc);
    *(undefined4 *)(param_2 + 0x1c) = uVar2;
  }
  else {
    *(int *)(param_2 + 0xc) = param_2;
    iVar1 = FUN_41dec684(param_1,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                         *(char *)(param_2 + 0x18),param_4);
    *(int *)(param_2 + 0x1c) = iVar1;
    if (iVar1 == -1) {
      return 0xc;
    }
    if (*(char *)(param_2 + 0x18) == '\f') {
      iVar1 = *param_1 + iVar1 * 8;
      *(uint *)(iVar1 + 4) =
           *(uint *)(iVar1 + 4) & 0xfffc00ff | (*(uint *)(param_2 + 0x14) & 0x3ff) << 8;
      return 0;
    }
  }
  return 0;
}
