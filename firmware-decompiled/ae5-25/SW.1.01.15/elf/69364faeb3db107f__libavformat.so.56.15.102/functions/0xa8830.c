// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、VectorShiftRight、av_log、SBORROW4、FUN_000a8444，使用字符串 "unknown guid %02x%02x%02x%02x%02x%02x%02x%02x…"，并访问全局量 DAT_000cc978，根据条件分支处理。
// 名称：FUN_000a8830
// 地址：0xa8830
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8830(undefined4 param_1,undefined1 *param_2,int param_3,void *param_4,size_t param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  int iStack_44;

  puVar4 = param_2 + param_3;
  if (param_2 + 0x30 <= puVar4) {
    do {
      iVar2 = memcmp(param_2,&DAT_000cc978,0x10);
      uVar7 = VectorShiftRight(CONCAT44((int)puVar4 - (int)param_2,(int)puVar4 - (int)param_2),0x20)
      ;
      iStack_44 = (int)((ulonglong)uVar7 >> 0x20);
      if (iVar2 != 0) {
        av_log(param_1,0x10,
               "unknown guid %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}, expected dir_entry_guid; remaining directory entries ignored\n"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
               param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],param_2[0xc],param_2[0xd],
               param_2[0xe],param_2[0xf],param_2[3],param_2[2],param_2[1],*param_2,param_2[5],
               param_2[4],param_2[7],param_2[6],param_2[8],param_2[9],param_2[10],param_2[0xb],
               param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf]);
        return 0;
      }
      uVar1 = *(ushort *)(param_2 + 0x10);
      uVar5 = *(int *)(param_2 + 0x20) * 2;
      if ((int)uVar5 < 0) {
        av_log(param_1,0x10,"bad filename length, remaining directory entries ignored\n");
        return 0;
      }
      iVar2 = ((int)uVar5 >> 0x1f) + (uint)(0xffffffd0 < uVar5);
      bVar6 = uVar5 + 0x2f < (uint)uVar7;
      if ((int)((iVar2 - iStack_44) - (uint)bVar6) < 0 ==
          (SBORROW4(iVar2,iStack_44) != SBORROW4(iVar2 - iStack_44,(uint)bVar6))) {
        av_log(param_1,0x10,"filename exceeds buffer size; remaining directory entries ignored\n");
        return 0;
      }
      if ((((int)param_5 <= (int)uVar5) &&
          (iVar2 = memcmp(param_2 + 0x28,param_4,param_5), iVar2 == 0)) &&
         (((int)uVar5 <= (int)(param_5 + 1) || (*(short *)(param_2 + 0x28 + param_5) == 0)))) {
        uVar3 = FUN_000a8444(*(undefined4 *)(param_2 + uVar5 + 0x28),
                             *(undefined4 *)(param_2 + uVar5 + 0x2c),*(undefined4 *)(param_2 + 0x18)
                             ,*(undefined4 *)(param_2 + 0x1c),
                             *(undefined4 *)(param_2 + uVar5 + 0x2c),param_1);
        return uVar3;
      }
      param_2 = param_2 + uVar1;
    } while (param_2 + 0x30 <= puVar4);
  }
  return 0;
}
