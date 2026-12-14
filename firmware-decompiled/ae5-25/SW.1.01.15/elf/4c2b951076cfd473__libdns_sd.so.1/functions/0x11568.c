// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、syslog、memset、put_string，使用字符串 "dnssd_clientstub create_hdr: malloc failed"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011568
// 地址：0x11568
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00011568(undefined4 param_1,size_t *param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  size_t __size;
  size_t sVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0;
  local_60 = 0;
  local_5c = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  if (param_4 != 0) {
    *param_2 = *param_2 + 1;
  }
  sVar3 = *param_2;
  __size = sVar3 + 0x1c;
  *param_2 = __size;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_30 = uStack_58;
  uStack_24 = uStack_58;
  __s = malloc(__size);
  if (__s == (undefined4 *)0x0) {
    syslog(4,"dnssd_clientstub create_hdr: malloc failed");
  }
  else {
    memset(__s,0,__size);
    uVar1 = *(undefined4 *)(param_5 + 0x10);
    uVar2 = *(undefined4 *)(param_5 + 0x14);
    *__s = 1;
    __s[1] = sVar3;
    __s[2] = 0;
    __s[3] = param_1;
    __s[4] = uVar1;
    __s[5] = uVar2;
    __s[6] = 0;
    *param_3 = __s + 7;
    if (param_4 != 0) {
      put_string(&local_60,param_3);
    }
  }
  return __s;
}
