// 功能：实现 halrf_cmn_info_get：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6d4、0x3946、0x394c，返回处理结果。
// 名称：halrf_cmn_info_get
// 地址：0xeb754
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint halrf_cmn_info_get(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(uint *)(param_1 + 0x6d4);
  default:
    return 0;
  case 3:
    return (uint)*(byte *)(param_1 + 0x3946);
  case 4:
    return (uint)*(byte *)(param_1 + 0x394c);
  case 0xb:
    return (uint)*(byte *)(param_1 + 0x392c);
  }
}
