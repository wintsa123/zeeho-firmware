// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009bfba
// 地址：0x9bfba
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009bfba(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_2 - 1;
  if ((uVar3 < 0x40) && (2 < param_2 - 0x20U)) {
    *(uint *)(param_1 + (uVar3 >> 5) * 4) =
         *(uint *)(param_1 + (uVar3 >> 5) * 4) & ~(1 << (uVar3 & 0x1f));
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
