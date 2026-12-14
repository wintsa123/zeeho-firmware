// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ed58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004ee00
// 地址：0x4ee00
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ee00(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_0004ed58(param_1,*(undefined4 *)(param_2 + 0x18),param_3,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_3 << 0x1b < 0) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar1 + 8);
    }
    if (-1 < param_3 << 0x1a) {
      return 1;
    }
    uVar3 = *(uint *)(param_2 + 0x24) >> 2 & 2;
    if ((uint)((*(uint *)(iVar1 + 4) & *(uint *)(param_2 + 0x28)) == 0) !=
        (~*(uint *)(param_2 + 0x24) & 1)) {
      uVar3 = uVar3 + 1;
    }
    if ((*(uint *)(iVar1 + 0xc) & 0xffffff00) == 0xf200) {
      *(uint *)(param_2 + 0x20) = *(uint *)(iVar1 + 0xc);
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar1 + uVar3 * 4 + 0xc);
    }
  }
  return uVar2;
}
