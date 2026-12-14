// 功能：检查 compaction 是否处于延迟期：比较失败计数与窗口，返回是否应跳过。
// 名称：compaction_deferred
// 地址：0xc047793c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool compaction_deferred(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < *(int *)(param_1 + 0x298)) {
    return false;
  }
  uVar2 = 1 << (*(uint *)(param_1 + 0x294) & 0xff);
  uVar1 = *(int *)(param_1 + 0x290) + 1;
  if (uVar2 < uVar1) {
    *(uint *)(param_1 + 0x290) = uVar2;
    return false;
  }
  *(uint *)(param_1 + 0x290) = uVar1;
  return uVar1 < uVar2;
}
