// 功能：实现 DNSServiceGetProperty：查询、读取或获取所需数据；调用 strlen、FUN_00011dd4、FUN_00011568、DNSServiceRefDeallocate、put_string，使用字符串 "DaemonVersion"，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceGetProperty
// 地址：0x12344
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceGetProperty(char *param_1,uint *param_2,uint *param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20;
  uint local_1c;

  if (((param_1 == (char *)0x0) || (param_2 == (uint *)0x0)) || (param_3 == (uint *)0x0)) {
    iVar2 = -0x10004;
  }
  else {
    sVar1 = strlen(param_1);
    local_24 = sVar1 + 1;
    iVar2 = FUN_00011dd4(&local_20,0,0xd,0,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_00011568(0xd,&local_24,auStack_28,0,local_20);
      if (iVar2 == 0) {
        DNSServiceRefDeallocate(local_20);
        iVar2 = -0x10003;
      }
      else {
        put_string(param_1,auStack_28);
        iVar2 = FUN_00011b14(iVar2,local_20);
        if (iVar2 == 0) {
          iVar2 = FUN_00011510(*(undefined4 *)(local_20 + 8),&local_1c,4);
          if (-1 < iVar2) {
            local_1c = local_1c << 0x18 | (local_1c >> 8 & 0xff) << 0x10 |
                       (local_1c >> 0x10 & 0xff) << 8 | local_1c >> 0x18;
            uVar3 = *param_3;
            if (local_1c <= *param_3) {
              uVar3 = local_1c;
            }
            iVar2 = FUN_00011510(*(undefined4 *)(local_20 + 8),param_2,uVar3);
            if (-1 < iVar2) {
              DNSServiceRefDeallocate(local_20);
              iVar2 = strcmp(param_1,"DaemonVersion");
              if ((iVar2 == 0) && (3 < *param_3)) {
                uVar3 = *param_2;
                *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                           | uVar3 >> 0x18;
              }
              *param_3 = local_1c;
              return 0;
            }
          }
          DNSServiceRefDeallocate(local_20);
          iVar2 = -0x1001b;
        }
        else {
          DNSServiceRefDeallocate(local_20);
        }
      }
    }
  }
  return iVar2;
}
