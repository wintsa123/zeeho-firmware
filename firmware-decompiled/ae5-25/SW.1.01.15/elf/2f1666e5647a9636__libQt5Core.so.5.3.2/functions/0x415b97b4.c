// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b87e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415b97b4
// 地址：0x415b97b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415b97b4(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint local_10;
  uint local_c;

  local_10 = *param_2;
  local_c = param_2[1];
  if ((int)local_10 < 0) {
    local_10 = ~local_10;
    local_c = local_c + 0xc4653600;
  }
  if ((local_10 == 0) && ((int)local_c < 0)) {
    local_c = -local_c;
  }
  puVar1 = (undefined4 *)FUN_415b87e8(&local_10);
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  return param_1;
}
