// 功能：实现 avio_get_str16le：查询、读取或获取所需数据；调用 avio_rl16、LZCOUNT，操作全局量 LAB_0002ea7c、LAB_0002eaaa，根据条件分支处理，包含循环遍历。
// 名称：avio_get_str16le
// 地址：0x2ea10
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_get_str16le(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;

  if (param_4 < 1) {
    iVar5 = -0x16;
  }
  else {
    pbVar4 = param_3;
    if (1 < param_2) {
      param_4 = param_4 + -1;
      iVar5 = 2;
      iVar3 = 0;
      do {
        uVar1 = avio_rl16(param_1);
        uVar7 = uVar1 - 0xd800;
        if (uVar7 < 0x800) {
          iVar5 = iVar3 + 4;
          if ((param_2 < iVar5) || (uVar1 = avio_rl16(param_1), 0x3ff < uVar7 || 0x3ff < uVar1))
          goto LAB_0002ea7c;
          uVar1 = uVar1 + uVar7 * 0x400 + 0x10000;
LAB_0002eaaa:
          uVar7 = (0x23U - LZCOUNT(uVar1 | 1)) / 5;
          uVar6 = (uVar7 - 1) * 6;
          iVar3 = iVar5;
          if ((int)pbVar4 - (int)param_3 < param_4) {
            *pbVar4 = -(char)(0x100 >> (uVar7 & 0xff)) | (byte)(uVar1 >> (uVar6 & 0xff));
            if (param_4 <= (int)(pbVar4 + 1) - (int)param_3) {
              pbVar4 = pbVar4 + 1;
              goto LAB_0002ebc0;
            }
            pbVar8 = pbVar4 + 2;
            pbVar4[1] = (byte)(uVar1 >> (uVar6 - 6 & 0xff)) & 0x3f | 0x80;
            if ((int)(uVar6 - 6) < 6) goto joined_r0x0002ebb0;
            uVar2 = (int)pbVar8 - (int)param_3;
            uVar7 = uVar2;
            if ((int)uVar2 < param_4) {
              uVar7 = uVar1 >> (uVar6 - 0xc & 0xff) & 0x3f | 0xffffff80;
              pbVar8 = pbVar4;
            }
            pbVar4 = pbVar8;
            if ((int)uVar2 < param_4) {
              pbVar4[2] = (byte)uVar7;
              pbVar4 = pbVar4 + 3;
            }
          }
          else {
LAB_0002ebc0:
            pbVar8 = pbVar4;
            if ((int)(uVar6 - 6) < 6) goto joined_r0x0002ebb0;
          }
          pbVar8 = pbVar4;
          if (5 < (int)(uVar6 - 0xc)) {
            uVar7 = uVar6 - 0x12;
            if ((int)pbVar4 - (int)param_3 < param_4) {
              pbVar8 = pbVar4 + 1;
              *pbVar4 = (byte)(uVar1 >> (uVar7 & 0xff)) & 0x3f | 0x80;
              if (5 < (int)uVar7) {
                uVar2 = (int)pbVar8 - (int)param_3;
                uVar7 = uVar2;
                if ((int)uVar2 < param_4) {
                  uVar7 = uVar1 >> (uVar6 - 0x18 & 0xff) & 0x3f | 0xffffff80;
                  pbVar8 = pbVar4;
                }
                pbVar4 = pbVar8;
                if ((int)uVar2 < param_4) {
                  pbVar4[1] = (byte)uVar7;
                  pbVar4 = pbVar4 + 2;
                }
                goto LAB_0002eb70;
              }
            }
            else if (5 < (int)uVar7) {
LAB_0002eb70:
              pbVar8 = pbVar4;
              if ((5 < (int)(uVar6 - 0x18)) && ((int)pbVar4 - (int)param_3 < param_4)) {
                pbVar8 = pbVar4 + 1;
                *pbVar4 = (byte)(uVar1 >> (uVar6 - 0x1e & 0xff)) & 0x3f | 0x80;
                if ((uVar6 - 0x1e == 6) && ((int)pbVar8 - (int)param_3 < param_4)) {
                  pbVar4[1] = (byte)uVar1 & 0x3f | 0x80;
                  pbVar8 = pbVar4 + 2;
                }
              }
            }
          }
        }
        else {
          if (uVar1 == 0) goto LAB_0002ea7c;
          if (0x7f < uVar1) goto LAB_0002eaaa;
          pbVar8 = pbVar4;
          iVar3 = iVar5;
          if ((int)pbVar4 - (int)param_3 < param_4) {
            *pbVar4 = (byte)uVar1;
            pbVar8 = pbVar4 + 1;
          }
        }
joined_r0x0002ebb0:
        pbVar4 = pbVar8;
        iVar5 = iVar3;
        if ((param_2 <= iVar3 + 1) || (iVar5 = iVar3 + 2, param_2 < iVar5)) goto LAB_0002ea7c;
      } while( true );
    }
    iVar5 = 0;
LAB_0002ea7c:
    *pbVar4 = 0;
  }
  return iVar5;
}
