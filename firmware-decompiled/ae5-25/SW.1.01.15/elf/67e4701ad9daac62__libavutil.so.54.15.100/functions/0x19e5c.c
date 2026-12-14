// 功能：实现 av_utf8_decode：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00019f0c，根据条件分支处理。
// 名称：av_utf8_decode
// 地址：0x19e5c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_utf8_decode(uint *param_1,undefined4 *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_40 [7];

  pbVar7 = (byte *)*param_2;
  local_40[0] = 0;
  local_40[1] = 0x80;
  local_40[2] = 0x800;
  local_40[3] = 0x10000;
  local_40[4] = 0x200000;
  local_40[5] = 0x4000000;
  if (param_3 <= pbVar7) {
    return 0;
  }
  pbVar3 = pbVar7 + 1;
  bVar1 = *pbVar7;
  uVar6 = (uint)bVar1;
  pbVar7 = pbVar3;
  if ((bVar1 & 0xc0) == 0x80 || 0xfd < bVar1) {
LAB_00019f0c:
    uVar2 = 0xffffffac;
    pbVar3 = pbVar7;
  }
  else {
    uVar8 = bVar1 >> 1 & 0x40;
    if ((uVar6 & uVar8) != 0) {
      if (pbVar3 < param_3) {
        iVar4 = 1;
        pbVar5 = pbVar3;
        while( true ) {
          pbVar7 = pbVar5 + 1;
          if ((int)(*pbVar5 - 0x80) >> 6 != 0) break;
          uVar6 = uVar6 * 0x40 + (*pbVar5 - 0x80);
          if ((uVar6 & uVar8 << 5) == 0) {
            uVar6 = uVar6 & uVar8 * 0x40 - 1;
            if (5 < iVar4) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","tail_len <= 5","libavutil/avstring.c",
                     0x176);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (uVar6 < local_40[iVar4]) goto LAB_00019f0c;
            *param_1 = uVar6;
            pbVar3 = pbVar7;
            if (0x10ffff < uVar6) {
              uVar2 = 0;
              if ((param_4 & 1) == 0) {
                uVar2 = 0xffffffac;
              }
              goto LAB_00019f60;
            }
            if (uVar6 != 9 && uVar6 < 0x20) goto LAB_00019f7a;
            if (uVar6 < 0xd800 || 0x7ff < uVar6 - 0xd800) goto LAB_00019ffc;
            uVar2 = 0;
            if ((param_4 & 4) == 0) {
              uVar2 = 0xffffffac;
            }
            goto LAB_00019f10;
          }
          iVar4 = iVar4 + 1;
          if (param_3 == pbVar7) break;
          pbVar5 = pbVar7;
          uVar8 = uVar8 << 5;
        }
      }
      *param_2 = pbVar3;
      return 0xffffffac;
    }
    uVar6 = uVar6 & uVar8 * 2 - 1;
    *param_1 = uVar6;
    if (uVar6 < 0x20 && uVar6 != 9) {
LAB_00019f7a:
      uVar2 = 0;
      if (uVar6 == 0xd || uVar6 == 10) {
LAB_00019f60:
      }
      else if ((param_4 & 8) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffac;
      }
    }
    else {
LAB_00019ffc:
      if (uVar6 < 0xfffe || 1 < uVar6 - 0xfffe) {
        uVar2 = 0;
      }
      else if ((param_4 & 2) == 0) {
        uVar2 = 0xffffffac;
      }
      else {
        uVar2 = 0;
      }
    }
  }
LAB_00019f10:
  *param_2 = pbVar3;
  return uVar2;
}
