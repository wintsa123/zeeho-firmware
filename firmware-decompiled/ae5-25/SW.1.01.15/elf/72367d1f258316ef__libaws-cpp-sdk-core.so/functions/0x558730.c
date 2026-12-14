// 功能：CRC 前导字节对齐处理：按输入地址模4计算出最多3个前导字节，空间足够时用逐字节函数更新校验并推进指针与剩余长度。
// 名称：FUN_00558730
// 地址：0x558730
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00558730(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_24;

  uVar1 = -(*param_1 & 3) & 3;
  local_24 = param_3;
  if ((uVar1 != 0) && (*param_2 != uVar1)) {
    local_24 = FUN_005586e8(*param_1,uVar1,param_3,param_4);
    *param_1 = *param_1 + uVar1;
    *param_2 = *param_2 - uVar1;
  }
  return local_24;
}
