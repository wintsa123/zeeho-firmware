// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、FUN_0007481a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003b5b0
// 地址：0x3b5b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0003b5b0(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 void *param_6,uint param_7)

{
  void *__s;
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  size_t __n;
  uint uVar5;
  undefined4 local_40;
  byte *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  byte abStack_30 [16];

  if (param_7 < param_3 + 0x10) {
    param_3 = 0xffffffff;
  }
  else {
    memcpy(param_6,param_2,param_3);
    if (((param_3 & 0xf) != 0) && (param_3 < param_7)) {
      __n = 0x10 - (param_3 & 0xf);
      __s = (void *)((int)param_6 + param_3);
      param_3 = param_3 + __n;
      memset(__s,0,__n);
    }
    local_3c = (byte *)(*(int *)(param_1 + 4) + 4);
    local_34 = 0x10;
    local_38 = param_5;
    local_40 = param_4;
    FUN_0007481a(2,&local_40,&local_38,abStack_30);
    pbVar2 = (byte *)((int)param_6 + -1);
    pbVar1 = abStack_30;
    do {
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar1 ^ *pbVar2;
      pbVar1 = pbVar1 + 1;
    } while (pbVar2 != (byte *)((int)param_6 + 0xf));
    pbVar2 = (byte *)((int)param_6 + 0x20);
    for (uVar5 = 0x10; uVar5 < param_3; uVar5 = uVar5 + 0x10) {
      local_3c = pbVar2 + -0x20;
      local_38 = param_5;
      local_34 = 0x10;
      local_40 = param_4;
      FUN_0007481a(2,&local_40,&local_38,abStack_30);
      pbVar1 = abStack_30;
      pbVar3 = (byte *)((int)param_6 + uVar5);
      do {
        pbVar4 = pbVar3 + 1;
        *pbVar3 = *pbVar3 ^ *pbVar1;
        pbVar1 = pbVar1 + 1;
        pbVar3 = pbVar4;
      } while (pbVar4 != pbVar2);
      pbVar2 = pbVar2 + 0x10;
    }
  }
  return param_3;
}
