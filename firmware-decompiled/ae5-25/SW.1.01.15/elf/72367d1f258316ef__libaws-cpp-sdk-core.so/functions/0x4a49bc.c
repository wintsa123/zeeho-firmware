// 功能：读取证书中的 SCT 列表数据
// 名称：s2n_connection_get_sct_list
// 地址：0x4a49bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_get_sct_list(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x914);
    uVar1 = *(undefined4 *)(param_1 + 0x910);
  }
  return uVar1;
}
