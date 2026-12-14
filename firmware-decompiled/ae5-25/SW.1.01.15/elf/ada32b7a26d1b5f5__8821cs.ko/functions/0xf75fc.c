// 功能：实现 halrf_psd_query：查询、读取或获取所需数据；调用 odm_move_memory，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：halrf_psd_query
// 地址：0xf75fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_psd_query(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xb3c) == 0) {
    odm_move_memory(param_1,param_2,param_1 + 0x73c,*(int *)(param_1 + 0x738) << 2);
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
