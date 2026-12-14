// 功能：实现 mDNS_GetDomains：查询、读取或获取所需数据；调用 MakeDomainNameFromDNSNameString、AppendDomainName、mDNS_StartQuery，操作全局量 DAT_002bc90c，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_GetDomains
// 地址：0x1666cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNS_GetDomains(undefined4 param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 0x118) = param_5;
  *(undefined4 *)(param_2 + 0x11c) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined4 *)(param_2 + 0x124) = 0;
  *(undefined4 *)(param_2 + 0x128) = 0;
  *(undefined4 *)(param_2 + 300) = 0;
  *(undefined4 *)(param_2 + 0x234) = 0x1000c;
  *(undefined4 *)(param_2 + 0x25c) = param_6;
  *(undefined4 *)(param_2 + 0x238) = 0;
  *(undefined4 *)(param_2 + 0x23c) = 0;
  *(undefined4 *)(param_2 + 0x240) = 0;
  *(undefined4 *)(param_2 + 0x244) = 0;
  *(undefined4 *)(param_2 + 0x260) = param_7;
  *(undefined4 *)(param_2 + 0x248) = 0;
  *(undefined4 *)(param_2 + 0x24c) = 0;
  *(undefined4 *)(param_2 + 0x250) = 0;
  *(undefined4 *)(param_2 + 600) = 0;
  if (param_3 < 5) {
    iVar2 = MakeDomainNameFromDNSNameString
                      (param_2 + 0x134,*(undefined4 *)(mDNS_DomainTypeNames + param_3 * 4));
    if (iVar2 != 0) {
      if (param_4 == (undefined *)0x0) {
        param_4 = &DAT_002bc90c;
      }
      iVar2 = AppendDomainName(param_2 + 0x134,param_4);
      if (iVar2 != 0) {
        uVar1 = mDNS_StartQuery(param_1,param_2);
        return uVar1;
      }
    }
  }
  return 0xfffefffc;
}
