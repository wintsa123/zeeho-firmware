// 功能：实现 phydm_cmn_info_query：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6018、0x6020、0x6024，返回处理结果。
// 名称：phydm_cmn_info_query
// 地址：0xd2640
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_cmn_info_query(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return *(uint *)(param_1 + 0x6018);
  case 1:
    return *(uint *)(param_1 + 0x6020);
  case 2:
    return *(uint *)(param_1 + 0x6024);
  case 3:
    return *(uint *)(param_1 + 0x6038);
  case 4:
    return *(uint *)(param_1 + 0x603c);
  case 5:
    return *(uint *)(param_1 + 0x6040);
  case 6:
    return *(uint *)(param_1 + 0x6070);
  case 7:
    return *(uint *)(param_1 + 0x6060);
  case 8:
    return *(uint *)(param_1 + 0x6058);
  case 9:
    return *(uint *)(param_1 + 0x6050);
  case 10:
    return *(uint *)(param_1 + 0x606c);
  case 0xb:
    return *(uint *)(param_1 + 0x605c);
  case 0xc:
    return *(uint *)(param_1 + 0x6054);
  case 0xd:
    return *(uint *)(param_1 + 0x604c);
  case 0xe:
    return (uint)*(byte *)(param_1 + 0x6094);
  case 0xf:
    return (uint)*(byte *)(param_1 + 0x608d);
  case 0x10:
    return (uint)*(byte *)(param_1 + 0x608c);
  case 0x11:
    return *(uint *)(param_1 + 0x6068);
  case 0x12:
    return *(uint *)(param_1 + 0x6064);
  case 0x13:
    return *(uint *)(param_1 + 0x6090);
  case 0x14:
    return (uint)*(byte *)(param_1 + 0x5ed7);
  case 0x15:
    return (uint)*(byte *)(param_1 + 0x1191);
  case 0x16:
    return (uint)*(byte *)(param_1 + 0x1194);
  case 0x17:
    return (uint)*(byte *)(param_1 + 0x6178);
  case 0x18:
    return (uint)*(byte *)(param_1 + 0x615c);
  case 0x19:
    return (uint)*(byte *)(param_1 + 0x6167);
  case 0x1a:
    return (uint)*(byte *)(param_1 + 0x6169);
  case 0x1b:
    return (uint)*(byte *)(param_1 + 0x615d);
  case 0x1c:
    return *(uint *)(param_1 + 0x60bc);
  case 0x1d:
    return *(uint *)(param_1 + 0x60c4);
  case 0x1e:
    return (uint)*(byte *)(param_1 + 0x615e);
  case 0x1f:
    return (uint)*(byte *)(param_1 + 0x615f);
  default:
    return 0xffffffff;
  }
}
