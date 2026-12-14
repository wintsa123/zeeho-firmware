// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00040290、DAT_0003fe90，根据条件分支处理，读写参数对象字段，使用常量 0xffffff、0xffff。
// 名称：FUN_00017c54
// 地址：0x17c54
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void FUN_00017c54(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar4 = param_3[3];
  uVar4 = *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
          *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ *param_3 ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_4 = uVar4;
  uVar7 = (uVar4 & 0xffff) >> 8;
  uVar4 = param_3[2] ^ *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_0003fe90 + uVar7 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[1] = uVar4;
  uVar5 = (uVar4 & 0xffff) >> 8;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_3 + 10) * 4) ^ param_3[3] ^
          *(uint *)(&DAT_00040690 + iVar1) ^ *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + uVar5 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[2] = uVar4;
  iVar2 = (uVar4 >> 0x18) * 4;
  uVar6 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar7 = *(uint *)(&DAT_00040690 + uVar7 * 4);
  param_4[3] = *(uint *)(&DAT_0003fe90 + (uint)(byte)param_3[2] * 4) ^ param_3[1] ^
               *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar2) ^
               *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^ uVar6;
  *(uint *)(param_2 + 4) =
       uVar6 ^ *(uint *)(&DAT_00040290 + iVar1) ^ uVar7 ^ *(uint *)(&DAT_00040a90 + uVar5 * 4) ^
               *(uint *)(&DAT_00040690 + iVar2);
  uVar4 = param_4[1];
  *(uint *)(param_2 + 8) =
       *(uint *)(&DAT_0003fe90 + (param_4[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((param_4[2] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  *(uint *)(param_2 + 0xc) =
       *(uint *)(&DAT_00040690 + (param_4[3] >> 0x18) * 4) ^
       *(uint *)(&DAT_00040290 + (*param_4 & 0xff) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_4[3] & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 10) * 4);
  uVar4 = param_4[3];
  *(uint *)(param_2 + 0x10) =
       *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (*param_4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + ((*param_4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_4[1];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ param_4[2] ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 3) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_3 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar5 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar7 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = *param_4 ^ *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^ uVar5
          ^ *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[1] = uVar4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_4 + 2) * 4) ^ param_4[1] ^
          *(uint *)(&DAT_00040690 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[2] = uVar4;
  iVar1 = (uVar4 >> 0x18) * 4;
  uVar6 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = *(uint *)(&DAT_0003fe90 + (uint)(byte)*param_4 * 4) ^ param_4[3] ^
          *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[3] = uVar4;
  *(uint *)(param_2 + 0x14) =
       uVar5 ^ uVar7 ^ uVar6 ^ *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_3[3];
  *(uint *)(param_2 + 0x18) =
       *(uint *)(&DAT_0003fe90 + (*param_3 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((*param_3 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  *(uint *)(param_2 + 0x1c) =
       *(uint *)(&DAT_00040690 + (param_3[1] & 0xff) * 4) ^
       *(uint *)(&DAT_00040290 + (param_3[2] >> 0x18) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)(byte)*param_3 * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_3[1] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffffff) >> 0x10) * 4);
  uVar4 = param_3[1];
  *(uint *)(param_2 + 0x20) =
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (param_3[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((param_3[2] & 0xffff) >> 8) * 4);
  uVar4 = param_3[3];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ *param_3 ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_4 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar5 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar6 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = param_3[2] ^ *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^ uVar5
          ^ *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[1] = uVar4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_3 + 10) * 4) ^ param_3[3] ^
          *(uint *)(&DAT_00040690 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[2] = uVar4;
  uVar7 = (uVar4 & 0xffffff) >> 0x10;
  uVar8 = *(uint *)(&DAT_00040690 + uVar7 * 4);
  uVar4 = *(uint *)(&DAT_0003fe90 + (uint)(byte)param_3[2] * 4) ^ param_3[1] ^
          *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0003fe90 + uVar7 * 4);
  param_4[3] = uVar4;
  *(uint *)(param_2 + 0x24) =
       uVar5 ^ uVar6 ^ uVar8 ^ *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_4[3];
  *(uint *)(param_2 + 0x28) =
       *(uint *)(&DAT_0003fe90 + (*param_4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((*param_4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffff) >> 8) * 4);
  *(uint *)(param_2 + 0x2c) =
       *(uint *)(&DAT_00040690 + (param_4[1] & 0xff) * 4) ^
       *(uint *)(&DAT_00040290 + (param_4[2] >> 0x18) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_4[1] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((param_4[2] & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 1) * 4);
  uVar4 = param_4[1];
  *(uint *)(param_2 + 0x30) =
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (param_4[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((param_4[2] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar4 = param_4[1];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ param_4[2] ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 3) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_3 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar4 = *param_4 ^ *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[1] = uVar4;
  uVar5 = (uVar4 & 0xffff) >> 8;
  iVar2 = (uVar4 & 0xff) * 4;
  uVar6 = *(uint *)(&DAT_00040690 + iVar2) ^
          *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_4 + 2) * 4) ^ param_4[1] ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_0003fe90 + uVar5 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[2] = uVar6;
  iVar3 = (uVar6 >> 0x18) * 4;
  uVar4 = *(uint *)(&DAT_0003fe90 + ((uVar6 & 0xffffff) >> 0x10) * 4);
  param_3[3] = *(uint *)(&DAT_0003fe90 + (uint)(byte)*param_4 * 4) ^ param_4[3] ^
               *(uint *)(&DAT_00040290 + (uVar6 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar3) ^
               *(uint *)(&DAT_00040690 + ((uVar6 & 0xffff) >> 8) * 4) ^ uVar4;
  if (param_1 == 0x10) {
    *(uint *)(param_2 + 0x34) =
         *(uint *)(&DAT_00040290 + iVar2) ^ *(uint *)(&DAT_00040690 + iVar1) ^
         *(uint *)(&DAT_00040a90 + uVar5 * 4) ^ *(uint *)(&DAT_00040690 + iVar3) ^ uVar4;
    uVar4 = param_3[1];
    *(uint *)(param_2 + 0x38) =
         *(uint *)(&DAT_0003fe90 + (param_3[2] & 0xff) * 4) ^
         *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
         *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
         *(uint *)(&DAT_00040690 + ((param_3[2] & 0xffff) >> 8) * 4) ^
         *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
    *(uint *)(param_2 + 0x3c) =
         *(uint *)(&DAT_00040690 + (param_3[3] >> 0x18) * 4) ^
         *(uint *)(&DAT_00040290 + (*param_3 & 0xff) * 4) ^
         *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
         *(uint *)(&DAT_0003fe90 + ((param_3[3] & 0xffffff) >> 0x10) * 4) ^
         *(uint *)(&DAT_00040a90 + ((*param_3 & 0xffff) >> 8) * 4);
    uVar4 = param_3[3];
    *(uint *)(param_2 + 0x40) =
         *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
         *(uint *)(&DAT_00040a90 + (*param_3 >> 0x18) * 4) ^
         *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
         *(uint *)(&DAT_00040290 + ((*param_3 & 0xffffff) >> 0x10) * 4) ^
         *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  }
  return;
}
