// 功能：比较两个配置项/时间戳字段，按大小关系返回 1 或 -1
// 名称：FUN_00496118
// 地址：0x496118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00496118(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;

  *(undefined4 *)(param_1 * 2) = param_3;
  bVar2 = *(uint *)(param_2 + 0x44) <= *(uint *)(param_1 + 0x44);
  if (*(uint *)(param_1 + 0x44) == *(uint *)(param_2 + 0x44)) {
    bVar2 = *(uint *)(param_2 + 0x40) <= *(uint *)(param_1 + 0x40);
  }
  if (bVar2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
