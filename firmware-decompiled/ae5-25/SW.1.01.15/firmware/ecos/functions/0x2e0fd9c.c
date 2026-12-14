// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6ac52、FUN_ram_02d10d20、FUN_ram_02d114ec，使用字符串 "Invalid value:%d %lld "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0fd9c
// 地址：0x2e0fd9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0fd9c(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;

  if ((*(int *)(param_1 + 0x148) == 0) || (param_4 < 0)) {
    FUN_ram_02e6869e("Invalid value:%d  %lld\n",*(int *)(param_1 + 0x148),param_3,param_4);
    return 0xffffffff;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x104) * 0x1000;
  FUN_ram_02e6ac52(" dff_byte_rate:%d  dGotoTime:%lld total time:%d bitstream_start:%d\n");
  uVar2 = FUN_ram_02d10d20(param_3 + 45000,(uint)(param_3 + 45000 < param_3) + param_4,90000,0);
  if (*(uint *)(param_1 + 0x180) < uVar2) {
    FUN_ram_02e6869e("goto time over range\n");
    return 0xffffffee;
  }
  lVar1 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_1 + 0x148);
  uVar5 = FUN_ram_02d10d20((int)lVar1,
                           (int)((ulonglong)lVar1 >> 0x20) + param_4 * *(uint *)(param_1 + 0x148),
                           90000,0);
  *(undefined8 *)param_5 = uVar5;
  FUN_ram_02e6ac52("goto position:%lld frame_size: %d\n",(int)((ulonglong)uVar5 >> 0x20),uVar5,uVar4
                  );
  uVar6 = FUN_ram_02d114ec(*param_5,param_5[1],uVar4,0);
  lVar1 = (uVar6 & 0xffffffff) * (ulonglong)uVar4;
  uVar2 = (uint)lVar1;
  uVar3 = *(int *)(param_1 + 0x160) + uVar2;
  uVar2 = (*(int *)(param_1 + 0x160) >> 0x1f) +
          (int)((ulonglong)lVar1 >> 0x20) + (int)(uVar6 >> 0x20) * uVar4 + (uint)(uVar3 < uVar2);
  param_5[1] = uVar2;
  *param_5 = uVar3;
  *(uint *)(param_1 + 0x18c) = uVar2;
  *(uint *)(param_1 + 0x188) = uVar3;
  *(uint *)(param_1 + 0x158) = uVar3 & 0x1ff;
  FUN_ram_02e6ac52("goto position:%lld file size:%lld\n",uVar3,*param_5,param_5[1],
                   *(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174));
  return 0;
}
