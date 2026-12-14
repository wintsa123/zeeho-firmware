// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000431f0
// 地址：0x431f0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined1 FUN_000431f0(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 in_d0;

  iVar1 = (int)(longlong)((float)in_d0 + 0.5);
  if (-1 < iVar1) {
    uVar2 = (uint)(longlong)((float)((ulonglong)in_d0 >> 0x20) + 0.5);
    uVar3 = ~uVar2 >> 0x1f;
    if (param_3 <= (int)uVar2) {
      uVar3 = 0;
    }
    if (param_2 <= iVar1) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      param_5 = *(undefined1 *)(param_4 * uVar2 + param_1 + iVar1);
    }
  }
  return param_5;
}
