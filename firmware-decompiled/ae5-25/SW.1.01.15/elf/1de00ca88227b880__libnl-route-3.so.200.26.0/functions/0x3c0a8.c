// 功能：实现 rtnl_link_vf_str2guid：处理相关业务逻辑；调用 strlen、strtoul，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtnl_link_vf_str2guid
// 地址：0x3c0a8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_vf_str2guid(uint *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  char *local_1c [2];

  sVar2 = strlen(param_2);
  if (sVar2 == 0x17) {
    pcVar4 = param_2;
    do {
      pcVar1 = pcVar4 + 2;
      pcVar4 = pcVar4 + 3;
      if (*pcVar1 != ':') {
        return 0xffffffff;
      }
    } while (pcVar4 != param_2 + 0x15);
    param_2 = param_2 + 2;
    param_1[0] = 0;
    param_1[1] = 0;
    uVar5 = 0x38;
    while( true ) {
      uVar3 = strtoul(param_2 + -2,local_1c,0x10);
      bVar6 = uVar3 == 0xff;
      if (uVar3 < 0x100) {
        bVar6 = local_1c[0] == param_2;
      }
      param_2 = param_2 + 3;
      if (!bVar6) break;
      bVar6 = uVar5 == 0;
      *param_1 = *param_1 | uVar3 << (uVar5 & 0xff);
      param_1[1] = param_1[1];
      uVar5 = uVar5 - 8;
      if (bVar6) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}
