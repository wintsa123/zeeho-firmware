// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c15e4
// 地址：0x3c15e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c15e4(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  size_t __n;
  int iVar6;
  void *__dest;
  void *__s;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  uVar7 = (uint)param_4[1];
  uVar3 = (uint)param_4[2];
  uVar2 = (uint)param_4[3];
  uVar9 = (uint)param_4[6];
  bVar1 = param_4[7];
  uVar4 = (uint)param_4[4];
  iVar6 = uVar9 + bVar1;
  uVar8 = (uint)param_4[5];
  local_30[0] = (undefined1)((int)((short)(ushort)param_4[1] * 2 + (uint)*param_4 + uVar3 + 2) >> 2)
  ;
  local_38[1] = (undefined1)((int)(uVar7 + uVar3 + 1) >> 1);
  local_30[1] = (undefined1)((int)((short)(ushort)param_4[2] * 2 + uVar7 + uVar2 + 2) >> 2);
  local_38[0] = (undefined1)((int)(*param_4 + uVar7 + 1) >> 1);
  local_38[2] = (undefined1)((int)(uVar3 + uVar2 + 1) >> 1);
  local_30[2] = (undefined1)((int)((short)(ushort)param_4[3] * 2 + uVar3 + uVar4 + 2) >> 2);
  local_30[3] = (undefined1)((int)((short)(ushort)param_4[4] * 2 + uVar2 + uVar8 + 2) >> 2);
  __s = (void *)((int)param_1 + 7);
  local_2a = (undefined1)((short)(ushort)bVar1 * 2 + iVar6 + 2 >> 2);
  local_34 = (undefined1)((int)(uVar4 + uVar8 + 1) >> 1);
  local_38[3] = (undefined1)((int)(uVar2 + uVar4 + 1) >> 1);
  local_2c = (undefined1)((int)(uVar9 + (short)(ushort)param_4[5] * 2 + uVar4 + 2) >> 2);
  local_2b = (undefined1)((int)((uint)bVar1 + (short)(ushort)param_4[6] * 2 + uVar8 + 2) >> 2);
  local_32 = (undefined1)(iVar6 + 1 >> 1);
  local_33 = (undefined1)((int)(uVar8 + uVar9 + 1) >> 1);
  sVar5 = 0;
  do {
    __n = sVar5 + 1;
    __dest = (void *)((int)param_1 + param_2);
    memcpy(param_1,local_38 + sVar5,7 - sVar5);
    memset(__s,(uint)param_4[7],__n);
    param_1 = (void *)((int)__dest + param_2);
    memcpy(__dest,local_30 + sVar5,7 - sVar5);
    memset((void *)((int)__s + param_2),(uint)param_4[7],__n);
    __s = (void *)((int)__s + param_2 * 2 + -1);
    sVar5 = __n;
  } while (__n != 4);
  return;
}
