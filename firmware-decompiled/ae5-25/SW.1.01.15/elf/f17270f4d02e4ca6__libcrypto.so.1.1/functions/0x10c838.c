// 功能：实现 EVP_PBE_get：查询、读取或获取所需数据；操作全局量 DAT_001d8988、DAT_001d898c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EVP_PBE_get
// 地址：0x10c838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PBE_get(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  if (0x1c < param_3) {
    return 0;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)(&DAT_001d8988 + param_3 * 0x14);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(&DAT_001d898c + param_3 * 0x14);
  }
  return 1;
}
