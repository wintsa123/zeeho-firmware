// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c1728
// 地址：0x3c1728
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c1728(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  size_t __n;
  size_t sVar6;
  void *__s;
  undefined1 auStack_31 [4];
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  bVar4 = param_4[2];
  bVar1 = param_4[3];
  bVar2 = param_4[4];
  bVar5 = param_4[6];
  bVar3 = param_4[5];
  auStack_31[1] =
       (undefined1)((int)((short)(ushort)param_4[1] * 2 + (uint)*param_4 + (uint)bVar4 + 2) >> 2);
  __s = (void *)((int)param_1 + 7);
  auStack_31[2] =
       (undefined1)((int)((short)(ushort)bVar4 * 2 + (uint)param_4[1] + (uint)bVar1 + 2) >> 2);
  auStack_31[3] = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar4 + (uint)bVar2 + 2) >> 2)
  ;
  local_2d = (undefined1)((int)((short)(ushort)bVar2 * 2 + (uint)bVar1 + (uint)bVar3 + 2) >> 2);
  local_2c = (undefined1)((int)((short)(ushort)bVar3 * 2 + (uint)bVar2 + (uint)bVar5 + 2) >> 2);
  local_2b = (undefined1)((int)((uint)param_4[7] + (short)(ushort)bVar5 * 2 + (uint)bVar3 + 2) >> 2)
  ;
  local_2a = (undefined1)((int)((short)(ushort)param_4[7] * 3 + (uint)bVar5 + 2) >> 2);
  __n = 1;
  do {
    memcpy(param_1,auStack_31 + __n,8 - __n);
    sVar6 = __n + 1;
    memset(__s,(uint)param_4[7],__n);
    __s = (void *)((int)__s + param_2 + -1);
    __n = sVar6;
    param_1 = (void *)((int)param_1 + param_2);
  } while (sVar6 != 9);
  return;
}
