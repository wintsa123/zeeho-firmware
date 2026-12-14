// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00110b98、av_log，使用字符串 "avcC %d too short "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00112020
// 地址：0x112020
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00112020(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  char cVar9;

  if (param_2 == (char *)0x0 || (int)param_3 < 1) {
    param_3 = 0xffffffff;
  }
  else {
    cVar9 = *param_2 != '\0';
    if (*param_2 != '\x01') {
      *(undefined4 *)(param_1 + 0x66cc0) = 0;
      uVar8 = FUN_00110b98();
      uVar8 = uVar8 & (int)uVar8 >> 0x20;
      if (cVar9 == '\0') {
        uVar8 = param_3;
      }
      return uVar8;
    }
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x66cc0) = 1;
    if ((int)param_3 < 7) {
      av_log(uVar4,0x10,"avcC %d too short\n",param_3);
      param_3 = 0xbebbb1b7;
    }
    else {
      *(undefined4 *)(param_1 + 0x66cc4) = 2;
      bVar1 = param_2[5];
      puVar6 = (ushort *)(param_2 + 6);
      uVar8 = 0;
      puVar7 = puVar6;
      if ((bVar1 & 0x1f) != 0) {
        do {
          iVar5 = ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) + 2;
          puVar6 = (ushort *)((int)puVar7 + iVar5);
          if ((int)(param_3 - ((int)puVar7 - (int)param_2)) < iVar5) {
            return 0xbebbb1b7;
          }
          uVar3 = FUN_00110b98(param_1,puVar7,iVar5,1);
          if ((int)uVar3 < 0) {
            av_log(uVar4,0x10,"Decoding sps %d from avcC failed\n",uVar8);
            return uVar3;
          }
          uVar8 = uVar8 + 1;
          puVar7 = puVar6;
        } while ((bVar1 & 0x1f) != uVar8);
      }
      uVar2 = *puVar6;
      if ((byte)uVar2 != 0) {
        uVar8 = 0;
        puVar7 = (ushort *)((int)puVar6 + 1);
        do {
          iVar5 = ((*puVar7 & 0xff) << 8 | (uint)(*puVar7 >> 8)) + 2;
          if ((int)(param_3 - ((int)puVar7 - (int)param_2)) < iVar5) {
            return 0xbebbb1b7;
          }
          uVar3 = FUN_00110b98(param_1,puVar7,iVar5,1);
          if ((int)uVar3 < 0) {
            av_log(uVar4,0x10,"Decoding pps %d from avcC failed\n",uVar8);
            return uVar3;
          }
          uVar8 = uVar8 + 1;
          puVar7 = (ushort *)((int)puVar7 + iVar5);
        } while ((byte)uVar2 != uVar8);
      }
      *(uint *)(param_1 + 0x66cc4) = ((byte)param_2[4] & 3) + 1;
    }
  }
  return param_3;
}
