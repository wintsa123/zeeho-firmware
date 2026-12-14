// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，包含循环遍历，读写参数对象字段。
// 名称：FUN_003c1330
// 地址：0x3c1330
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c1330(void *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  size_t __n;
  size_t sVar13;
  void *__s;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  bVar1 = param_4[2];
  bVar6 = param_4[3];
  bVar7 = param_4[4];
  bVar8 = param_4[5];
  bVar9 = param_4[6];
  bVar2 = param_4[7];
  bVar3 = param_4[8];
  bVar4 = param_4[9];
  local_3c = (short)(ushort)bVar6 * 2 + (uint)bVar1 + (uint)bVar7 + 2;
  bVar5 = param_4[10];
  local_38 = (undefined1)
             ((int)((short)(ushort)param_4[1] * 2 + (uint)*param_4 + (uint)bVar1 + 2) >> 2);
  local_37 = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)param_4[1] + (uint)bVar6 + 2) >> 2)
  ;
  bVar1 = param_4[0xb];
  local_36 = (undefined1)(local_3c >> 2);
  bVar10 = param_4[0xc];
  local_34 = (undefined1)((int)((short)(ushort)bVar8 * 2 + (uint)bVar7 + (uint)bVar9 + 2) >> 2);
  bVar11 = param_4[0xd];
  local_33 = (undefined1)((int)((short)(ushort)bVar9 * 2 + (uint)bVar8 + (uint)bVar2 + 2) >> 2);
  bVar12 = param_4[0xe];
  local_32 = (undefined1)((int)((short)(ushort)bVar2 * 2 + (uint)bVar9 + (uint)bVar3 + 2) >> 2);
  local_31 = (undefined1)((int)((short)(ushort)bVar3 * 2 + (uint)bVar2 + (uint)bVar4 + 2) >> 2);
  local_35 = (undefined1)((int)((short)(ushort)bVar7 * 2 + (uint)bVar6 + (uint)bVar8 + 2) >> 2);
  __s = (void *)((int)param_1 + 0xf);
  local_2e = (undefined1)((int)((short)(ushort)bVar1 * 2 + (uint)bVar5 + (uint)bVar10 + 2) >> 2);
  local_30 = (undefined1)((int)((short)(ushort)bVar4 * 2 + (uint)bVar3 + (uint)bVar5 + 2) >> 2);
  local_2f = (undefined1)((int)((short)(ushort)bVar5 * 2 + (uint)bVar4 + (uint)bVar1 + 2) >> 2);
  local_2d = (undefined1)((int)((short)(ushort)bVar10 * 2 + (uint)bVar1 + (uint)bVar11 + 2) >> 2);
  local_2c = (undefined1)((int)((short)(ushort)bVar11 * 2 + (uint)bVar10 + (uint)bVar12 + 2) >> 2);
  local_2b = (undefined1)
             ((int)((short)(ushort)bVar12 * 2 + (uint)bVar11 + (uint)param_4[0xf] + 2) >> 2);
  local_2a = (undefined1)((int)((short)(ushort)param_4[0xf] * 3 + (uint)bVar12 + 2) >> 2);
  __n = 1;
  do {
    memcpy(param_1,(void *)((int)&local_3c + __n + 3),0x10 - __n);
    sVar13 = __n + 1;
    memset(__s,(uint)param_4[0xf],__n);
    __s = (void *)((int)__s + param_2 + -1);
    param_1 = (void *)((int)param_1 + param_2);
    __n = sVar13;
  } while (sVar13 != 0x11);
  return;
}
