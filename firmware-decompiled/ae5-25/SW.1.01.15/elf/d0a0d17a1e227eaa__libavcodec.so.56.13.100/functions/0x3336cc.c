// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00332af8、FUN_00332b24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_003336cc
// 地址：0x3336cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_003336cc(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  puVar1 = (ushort *)*param_1;
  if (7 < (uint)(param_1[1] - (int)puVar1)) {
    *param_1 = puVar1 + 1;
    uVar4 = (uint)*puVar1;
    if (uVar4 == 0x4949) {
      *param_2 = 1;
    }
    else {
      if (uVar4 != 0x4d4d) {
        *param_2 = uVar4;
        return 0xbebbb1b7;
      }
      *param_2 = 0;
    }
    iVar2 = FUN_00332af8(param_1);
    if (iVar2 == 0x2a) {
      uVar3 = FUN_00332b24(param_1,*param_2);
      *param_3 = uVar3;
      return 0;
    }
  }
  return 0xbebbb1b7;
}
