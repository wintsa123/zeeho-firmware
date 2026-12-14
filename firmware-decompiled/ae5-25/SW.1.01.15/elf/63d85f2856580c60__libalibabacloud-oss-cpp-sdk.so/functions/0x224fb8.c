// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00224fb8
// 地址：0x224fb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00224fb8(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint local_20;
  uint uStack_1c;
  uint *local_14;
  undefined8 local_10;

  local_10 = 0;
  local_20 = param_3;
  local_14 = param_1;
  for (uStack_1c = param_4; uStack_1c != 0 || local_20 != 0; uStack_1c = uStack_1c >> 1) {
    if ((local_20 & 1) != 0) {
      local_10 = CONCAT44(local_14[1] ^ local_10._4_4_,*local_14 ^ (uint)local_10);
    }
    local_20 = local_20 >> 1 | uStack_1c << 0x1f;
    local_14 = local_14 + 2;
  }
  return local_10;
}
