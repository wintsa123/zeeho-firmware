// 功能：实现 blkid_probe_has_value：检查条件或比较数据并返回判断结果；调用 blkid_probe_lookup_value。
// 名称：blkid_probe_has_value
// 地址：0x1ad18
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_probe_has_value
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = blkid_probe_lookup_value(param_1,param_2,0,0,param_4);
  return iVar1 == 0;
}
