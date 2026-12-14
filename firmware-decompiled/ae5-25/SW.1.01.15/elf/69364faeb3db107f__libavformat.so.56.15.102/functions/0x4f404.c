// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_feof、avio_seek、av_log、llu，使用字符串 "Read error at pos. %llu (0x%llx) "，并访问全局量 DAT_000b8b68，根据条件分支处理。
// 名称：FUN_0004f404
// 地址：0x4f404
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0004f404(undefined4 *param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;

  uVar8 = avio_r8(param_2);
  uVar3 = (uint)uVar8;
  if (uVar3 == 0) {
    iVar6 = avio_feof(param_2);
    if (iVar6 == 0) {
      uVar8 = avio_seek(param_2,1,0,0,1);
      av_log(*param_1,0x10,"Read error at pos. %llu (0x%llx)\n",(int)((ulonglong)uVar8 >> 0x20),
             uVar8,uVar8);
      iVar6 = *(int *)(param_2 + 0x4c);
      if (iVar6 == 0) {
        iVar6 = -5;
      }
      return iVar6;
    }
    iVar6 = -0x20464f45;
  }
  else {
    iVar2 = -(uint)(byte)(&DAT_000b8b68)[uVar3];
    iVar6 = iVar2 + 8;
    if (param_3 < iVar6) {
      lVar9 = avio_seek(param_2,(int)((ulonglong)uVar8 >> 0x20),0,0,1);
      iVar6 = -0x41444e49;
      av_log(*param_1,0x10,"Invalid EBML number size tag 0x%02x at pos %llu (0x%llx)\n",uVar3 & 0xff
             ,lVar9 + -1,lVar9 + -1);
    }
    else {
      uVar3 = uVar3 ^ 1 << (uint)(byte)(&DAT_000b8b68)[uVar3];
      uVar5 = (int)uVar3 >> 0x1f;
      if (1 < iVar6) {
        iVar7 = 2;
        do {
          iVar7 = iVar7 + 1;
          uVar4 = avio_r8(param_2);
          uVar1 = uVar3 >> 0x18;
          uVar3 = uVar3 << 8 | uVar4;
          uVar5 = uVar5 << 8 | uVar1 | (int)uVar4 >> 0x1f;
        } while (iVar7 != iVar2 + 9);
      }
      *param_4 = uVar3;
      param_4[1] = uVar5;
    }
  }
  return iVar6;
}
