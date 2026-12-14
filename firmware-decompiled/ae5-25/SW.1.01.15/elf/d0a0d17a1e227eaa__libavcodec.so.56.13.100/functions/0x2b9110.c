// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_002b9110
// 地址：0x2b9110
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

ushort * FUN_002b9110(int param_1,ushort *param_2,ushort *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar12 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar12 + 4) * param_4 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar6 = *(int *)(param_1 + 0x318);
  if (iVar6 == 0x14) {
    if (*(int *)(param_1 + 0x1a0) != 1) {
      do {
        iVar6 = *(int *)(iVar12 + 0x10);
        puVar4 = param_2;
        if (iVar6 != 0) {
          puVar4 = param_2 + iVar6 * 5;
          puVar5 = param_3;
          do {
            puVar3 = param_2 + 5;
            iVar9 = ((uint)*param_2 << 8 | (uint)(*param_2 >> 8)) * 0x10000;
            *(int *)puVar5 = iVar9;
            iVar8 = ((uint)param_2[1] << 8 | (uint)(param_2[1] >> 8)) * 0x10000;
            *(int *)(puVar5 + 2) = iVar8;
            iVar7 = ((uint)param_2[2] << 8 | (uint)(param_2[2] >> 8)) * 0x10000;
            *(int *)(puVar5 + 4) = iVar7;
            iVar11 = ((uint)param_2[3] << 8 | (uint)(param_2[3] >> 8)) * 0x10000;
            *(int *)(puVar5 + 6) = iVar11;
            uVar2 = param_2[4];
            *(uint *)puVar5 = iVar9 + ((byte)uVar2 & 0xf0) * 0x100;
            *(uint *)(puVar5 + 2) = ((byte)uVar2 & 0xf) * 0x1000 + iVar8;
            bVar1 = *(byte *)((int)param_2 + 9);
            *(uint *)(puVar5 + 4) = (bVar1 & 0xf0) * 0x100 + iVar7;
            *(uint *)(puVar5 + 6) = iVar11 + (bVar1 & 0xf) * 0x1000;
            param_2 = puVar3;
            puVar5 = puVar5 + 8;
          } while (puVar4 != puVar3);
          param_3 = param_3 + iVar6 * 8;
        }
        param_4 = param_4 + -1;
        param_2 = puVar4;
      } while (param_4 != 0);
      return param_3;
    }
    puVar5 = param_2;
    puVar4 = param_3;
    do {
      puVar3 = puVar5 + 5;
      iVar6 = ((uint)*puVar5 << 8 | (uint)(*puVar5 >> 8)) * 0x10000;
      *(int *)puVar4 = iVar6;
      iVar12 = ((uint)puVar5[1] << 8 | (uint)(puVar5[1] >> 8)) * 0x10000;
      *(int *)(puVar4 + 2) = iVar12;
      uVar2 = puVar5[2];
      *(uint *)puVar4 = ((byte)uVar2 & 0xf0) * 0x100 + iVar6;
      *(uint *)(puVar4 + 2) = iVar12 + ((byte)uVar2 & 0xf) * 0x1000;
      iVar6 = ((uint)*(ushort *)((int)puVar5 + 5) << 8 | (uint)(*(ushort *)((int)puVar5 + 5) >> 8))
              * 0x10000;
      *(int *)(puVar4 + 4) = iVar6;
      iVar12 = ((uint)*(ushort *)((int)puVar5 + 7) << 8 | (uint)(*(ushort *)((int)puVar5 + 7) >> 8))
               * 0x10000;
      *(int *)(puVar4 + 6) = iVar12;
      bVar1 = *(byte *)((int)puVar5 + 9);
      *(uint *)(puVar4 + 4) = (bVar1 & 0xf0) * 0x100 + iVar6;
      *(uint *)(puVar4 + 6) = iVar12 + (bVar1 & 0xf) * 0x1000;
      puVar5 = puVar3;
      puVar4 = puVar4 + 8;
    } while (param_2 + param_4 * 5 != puVar3);
  }
  else {
    if (iVar6 != 0x18) {
      if (iVar6 != 0x10) {
        return (ushort *)0x0;
      }
      iVar12 = *(int *)(param_1 + 0x1a0);
      puVar4 = param_3;
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = *param_2 << 8 | *param_2 >> 8;
        param_2 = param_2 + 1;
        puVar4 = puVar5;
      } while (puVar5 != param_3 + iVar12 * param_4);
      return param_3 + iVar12 * param_4;
    }
    if (*(int *)(param_1 + 0x1a0) != 1) {
      do {
        iVar6 = *(int *)(iVar12 + 0x10);
        if (iVar6 != 0) {
          puVar5 = param_2;
          iVar11 = iVar6;
          puVar4 = param_3;
          do {
            iVar11 = iVar11 + -1;
            iVar7 = ((uint)*puVar5 << 8 | (uint)(*puVar5 >> 8)) * 0x10000;
            *(int *)puVar4 = iVar7;
            iVar10 = ((uint)puVar5[1] << 8 | (uint)(puVar5[1] >> 8)) * 0x10000;
            *(int *)(puVar4 + 2) = iVar10;
            iVar9 = ((uint)puVar5[2] << 8 | (uint)(puVar5[2] >> 8)) * 0x10000;
            *(int *)(puVar4 + 4) = iVar9;
            iVar8 = ((uint)puVar5[3] << 8 | (uint)(puVar5[3] >> 8)) * 0x10000;
            *(int *)(puVar4 + 6) = iVar8;
            *(uint *)puVar4 = iVar7 + (uint)(byte)puVar5[4] * 0x100;
            *(uint *)(puVar4 + 2) = iVar10 + (uint)*(byte *)((int)puVar5 + 9) * 0x100;
            *(uint *)(puVar4 + 4) = iVar9 + (uint)(byte)puVar5[5] * 0x100;
            *(uint *)(puVar4 + 6) = iVar8 + (uint)*(byte *)((int)puVar5 + 0xb) * 0x100;
            puVar5 = puVar5 + 6;
            puVar4 = puVar4 + 8;
          } while (iVar11 != 0);
          param_2 = param_2 + iVar6 * 6;
          param_3 = param_3 + iVar6 * 8;
        }
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return param_3;
    }
    iVar12 = param_4;
    puVar4 = param_3;
    do {
      iVar12 = iVar12 + -1;
      iVar11 = ((uint)*param_2 << 8 | (uint)(*param_2 >> 8)) * 0x10000;
      *(int *)puVar4 = iVar11;
      iVar6 = ((uint)param_2[1] << 8 | (uint)(param_2[1] >> 8)) * 0x10000;
      *(int *)(puVar4 + 2) = iVar6;
      *(uint *)puVar4 = iVar11 + (uint)(byte)param_2[2] * 0x100;
      *(uint *)(puVar4 + 2) = iVar6 + (uint)*(byte *)((int)param_2 + 5) * 0x100;
      iVar11 = ((uint)param_2[3] << 8 | (uint)(param_2[3] >> 8)) * 0x10000;
      *(int *)(puVar4 + 4) = iVar11;
      iVar6 = ((uint)param_2[4] << 8 | (uint)(param_2[4] >> 8)) * 0x10000;
      *(int *)(puVar4 + 6) = iVar6;
      *(uint *)(puVar4 + 4) = iVar11 + (uint)(byte)param_2[5] * 0x100;
      *(uint *)(puVar4 + 6) = iVar6 + (uint)*(byte *)((int)param_2 + 0xb) * 0x100;
      param_2 = param_2 + 6;
      puVar4 = puVar4 + 8;
    } while (iVar12 != 0);
  }
  return param_3 + param_4 * 8;
}
