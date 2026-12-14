// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、malloc、free，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_000c070a，根据条件分支处理。
// 名称：FUN_000c0774
// 地址：0xc0774
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_000c0774(byte *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  char acStack_12c [4];
  char acStack_128 [61];
  undefined1 uStack_eb;

  memset(acStack_128,0x80,0x100);
  iVar5 = 0;
  do {
    acStack_128[(byte)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"[iVar5]] =
         (char)iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x40);
  iVar5 = 0;
  uStack_eb = 0;
  pbVar3 = param_1;
  while (pbVar3 != param_1 + param_2) {
    pbVar7 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar7;
    if (acStack_128[bVar1] != -0x80) {
      iVar5 = iVar5 + 1;
    }
  }
  if (iVar5 != 0) {
    pbVar3 = malloc((iVar5 + (-iVar5 & 3U) >> 2) * 3);
    if (pbVar3 != (byte *)0x0) {
      iVar6 = 0;
      iVar10 = 0;
      uVar4 = 0;
      pbVar7 = pbVar3;
      do {
        if ((-iVar5 & 3U) + param_2 <= uVar4) {
LAB_000c070a:
          *param_3 = (int)pbVar7 - (int)pbVar3;
          return pbVar3;
        }
        if (uVar4 < param_2) {
          uVar8 = (uint)param_1[uVar4];
        }
        else {
          uVar8 = 0x3d;
        }
        cVar2 = acStack_128[uVar8];
        pbVar9 = pbVar7;
        if (cVar2 != -0x80) {
          acStack_12c[iVar10] = cVar2;
          iVar10 = iVar10 + 1;
          if (uVar8 == 0x3d) {
            iVar6 = iVar6 + 1;
          }
          if (iVar10 == 4) {
            *pbVar7 = (byte)acStack_12c[1] >> 4 | acStack_12c[0] << 2;
            pbVar7[1] = (byte)acStack_12c[2] >> 2 | acStack_12c[1] << 4;
            pbVar9 = pbVar7 + 3;
            pbVar7[2] = acStack_12c[3] | acStack_12c[2] << 6;
            if (iVar6 != 0) {
              if (iVar6 == 1) {
                pbVar7 = pbVar7 + 2;
              }
              else {
                if (iVar6 != 2) {
                  free(pbVar3);
                  return (byte *)0x0;
                }
                pbVar7 = pbVar7 + 1;
              }
              goto LAB_000c070a;
            }
            iVar10 = 0;
          }
        }
        uVar4 = uVar4 + 1;
        pbVar7 = pbVar9;
      } while( true );
    }
  }
  return (byte *)0x0;
}
