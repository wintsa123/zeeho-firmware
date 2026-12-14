// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031c48、FUN_00030fde，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013cfc
// 地址：0x13cfc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00013cfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  if ((((*(short *)(param_1 + 6) == *(short *)(param_2 + 6)) &&
       (*(short *)(param_1 + 8) == *(short *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
     (((*(short *)(param_1 + 0x10) == *(short *)(param_2 + 0x10) &&
       (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
      ((iVar1 = FUN_00031c48(param_1 + 4,*(int *)(param_2 + 0x24) + 4,0x30fdf,
                             *(int *)(param_2 + 0x18),param_4), iVar1 != 0 &&
       (iVar1 = FUN_00030fde(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
       iVar1 != 0)))))) {
    bVar2 = *(uint *)(param_2 + 0xc) >> 1 <= *(uint *)(param_1 + 0xc);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
