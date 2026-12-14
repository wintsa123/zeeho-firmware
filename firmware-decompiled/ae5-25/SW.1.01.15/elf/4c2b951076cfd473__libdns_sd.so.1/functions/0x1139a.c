// 功能：实现 TXTRecordGetItemAtIndex：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：TXTRecordGetItemAtIndex
// 地址：0x1139a
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4
TXTRecordGetItemAtIndex
          (int param_1,byte *param_2,uint param_3,byte *param_4,void *param_5,char *param_6,
          undefined4 *param_7)

{
  byte *pbVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort uVar6;
  byte *__n;
  byte *__src;

  pbVar1 = param_2 + param_1;
  uVar6 = 0;
  while( true ) {
    if (pbVar1 <= param_2) {
      return 0xfffefff3;
    }
    if (param_3 <= uVar6) break;
    param_2 = param_2 + *param_2 + 1;
    uVar6 = uVar6 + 1;
  }
  pbVar5 = param_2 + *param_2 + 1;
  if (pbVar1 < pbVar5) {
    return 0xfffefff3;
  }
  __src = param_2 + 1;
  pbVar1 = __src;
  do {
    pbVar4 = pbVar1;
    __n = pbVar4 + ~(uint)param_2;
    if (pbVar5 <= pbVar4) break;
    pbVar1 = pbVar4 + 1;
  } while (*pbVar4 != 0x3d);
  if (__n < param_4) {
    pvVar2 = memcpy(param_5,__src,(size_t)__n);
    uVar3 = 0;
    *(byte *)((int)pvVar2 + (int)__n) = 0;
    if (pbVar4 < pbVar5) {
      *param_7 = __n + 1 + (int)__src;
      *param_6 = (*param_2 - 1) - (char)__n;
    }
    else {
      *param_7 = 0;
      *param_6 = '\0';
    }
  }
  else {
    uVar3 = 0xfffefffd;
  }
  return uVar3;
}
