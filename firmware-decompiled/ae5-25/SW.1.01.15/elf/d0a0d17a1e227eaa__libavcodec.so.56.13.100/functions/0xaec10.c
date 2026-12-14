// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aec10
// 地址：0xaec10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aec10(int *param_1,int param_2,void *param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;

  memset(param_3,0,*(int *)(*param_1 + 0x7c) * param_2);
  if (param_1[2] == 0) {
    iVar5 = param_1[6];
    iVar4 = param_1[1];
    if (iVar5 == 0 || 0x7ffffff7 < (uint)(param_1[7] << 3)) {
      iVar5 = 0;
    }
    if (0 < iVar4) {
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0x7c);
      iVar9 = 0;
      uVar8 = 0;
      do {
        if (0 < iVar3) {
          iVar12 = *(int *)(iVar1 + 0x78);
          iVar4 = 0;
          pvVar11 = param_3;
          do {
            if (0 < iVar12) {
              pbVar7 = (byte *)((int)pvVar11 + -1);
              iVar3 = 0;
              do {
                iVar10 = iVar9 + 1 + iVar3;
                pbVar7 = pbVar7 + 1;
                uVar6 = iVar3 + iVar9;
                iVar3 = iVar3 + 1;
                *pbVar7 = (byte)((((uint)*(byte *)(iVar5 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7
                                 ) << (uVar8 & 0xff)) | *pbVar7;
                iVar1 = *param_1;
                iVar12 = *(int *)(iVar1 + 0x78);
              } while (iVar3 < iVar12);
              iVar3 = *(int *)(iVar1 + 0x7c);
              iVar9 = iVar10;
            }
            iVar4 = iVar4 + 1;
            pvVar11 = (void *)((int)pvVar11 + param_2);
            iVar9 = param_1[3] + iVar9;
          } while (iVar4 < iVar3);
          iVar4 = param_1[1];
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar4);
      return;
    }
  }
  else if (param_1[2] == 0x80) {
    iVar9 = param_1[6];
    iVar5 = *param_1;
    iVar4 = *(int *)(iVar5 + 0x7c);
    if (iVar9 == 0 || 0x7ffffff7 < (uint)(param_1[7] << 3)) {
      iVar9 = 0;
    }
    if (0 < iVar4) {
      iVar1 = param_1[1];
      iVar3 = 0;
      pbVar7 = (byte *)((int)param_3 + -1);
      iVar12 = 0;
      do {
        if (0 < iVar1) {
          iVar4 = *(int *)(iVar5 + 0x78);
          uVar8 = 0;
          do {
            if (0 < iVar4) {
              iVar1 = 0;
              pbVar2 = pbVar7;
              do {
                uVar6 = iVar1 + iVar3;
                pbVar2 = pbVar2 + 1;
                iVar10 = iVar3 + 1 + iVar1;
                iVar1 = iVar1 + 1;
                *pbVar2 = (byte)((((uint)*(byte *)(iVar9 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7
                                 ) << (uVar8 & 0xff)) | *pbVar2;
                iVar5 = *param_1;
                iVar4 = *(int *)(iVar5 + 0x78);
              } while (iVar1 < iVar4);
              iVar1 = param_1[1];
              iVar3 = iVar10;
            }
            uVar8 = uVar8 + 1;
            iVar3 = param_1[3] + iVar3;
          } while ((int)uVar8 < iVar1);
          iVar4 = *(int *)(iVar5 + 0x7c);
        }
        iVar12 = iVar12 + 1;
        pbVar7 = pbVar7 + param_2;
      } while (iVar12 < iVar4);
    }
  }
  return;
}
