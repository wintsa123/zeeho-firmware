// 功能：实现 DH_get0_pqg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：DH_get0_pqg
// 地址：0xacee0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DH_get0_pqg(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 8);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x24);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_1 + 0xc);
    }
    return;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x24);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0xc);
  return;
}
