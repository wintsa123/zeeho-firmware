// 功能：实现 av_timecode_get_smpte_from_framenum：查询、读取或获取所需数据；调用 av_timecode_adjust_ntsc_framenum2、FUN_0003e3b4、FUN_0003e158，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_timecode_get_smpte_from_framenum
// 地址：0x3ca98
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_timecode_get_smpte_from_framenum(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;

  uVar5 = param_1[1];
  iVar6 = param_1[4];
  param_2 = param_2 + *param_1;
  if ((uVar5 & 1) != 0) {
    param_2 = av_timecode_adjust_ntsc_framenum2(param_2,iVar6);
  }
  uVar7 = FUN_0003e3b4(param_2,iVar6);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  uVar2 = FUN_0003e158(param_2,iVar6 * 0x3c,uVar1,uVar1 * -0x77777777);
  uVar3 = FUN_0003e158(param_2,iVar6 * 0xe10,uVar2 * -0x77777777);
  return (iVar4 % 10) * 0x1000000 | (iVar4 / 10) * 0x10000000 | (uVar5 & 1) << 0x1e |
         (uVar3 % 0x18) % 10 | (uVar1 % 0x3c) / 10 << 0x14 | ((uVar1 % 0x3c) % 10) * 0x10000 |
         (uVar2 % 0x3c) / 10 << 0xc | ((uVar2 % 0x3c) % 10) * 0x100 | (uVar3 % 0x18) / 10 << 4;
}
