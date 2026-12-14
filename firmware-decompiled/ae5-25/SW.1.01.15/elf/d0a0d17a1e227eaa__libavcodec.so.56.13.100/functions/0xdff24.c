// 功能：实现 avpriv_exif_decode_ifd：解析输入并执行相应处理流程；调用 FUN_00332af8、FUN_00333728、FUN_00332ad0、av_malloc、snprintf，使用字符串 "0x%04X"，并访问全局量 LAB_000dff66，按多分支选择处理路径。
// 名称：avpriv_exif_decode_ifd
// 地址：0xdff24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_exif_decode_ifd
              (undefined4 param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c [2];

  iVar1 = FUN_00332af8(param_2,param_3);
  if ((uint)(param_2[1] - *param_2) < (uint)(iVar1 * 0xc)) {
    iVar1 = -0x41444e49;
  }
  else {
    if (0 < iVar1) {
      iVar7 = 0;
LAB_000dff66:
      do {
        if (param_4 < 3) {
          FUN_00333728(param_2,param_3,&local_38,&uStack_30,&local_34,&local_3c);
          iVar4 = param_2[2];
          if (*param_2 != iVar4) {
            iVar4 = FUN_00332ad0(local_38);
            if (iVar4 == 0) {
              iVar4 = 0;
              uVar2 = 0;
              puVar3 = &DAT_004353f6;
              while ((local_38 & 0xffff) != uVar2) {
                iVar4 = iVar4 + 1;
                if (iVar4 == 0x75) {
                  pcVar6 = (char *)0x0;
                  local_2c[0] = (char *)0x0;
                  local_2c[0] = (char *)av_malloc(7);
                  if (local_2c[0] == (char *)0x0) {
                    return -0xc;
                  }
                  snprintf(local_2c[0],7,"0x%04X",local_38);
                  goto LAB_000dffc4;
                }
                uVar2 = (uint)*puVar3;
                puVar3 = puVar3 + 0x11;
              }
              pcVar6 = "GPSVersionID" + iVar4 * 0x22;
              local_2c[0] = pcVar6;
LAB_000dffc4:
              iVar4 = 0;
              switch(uStack_30) {
              case 0:
                av_log(param_1,0x18,"Invalid TIFF tag type 0 found for %s with size %d\n",
                       local_2c[0],local_34);
                break;
              case 1:
              case 7:
                iVar4 = FUN_00333300();
                break;
              case 2:
                iVar4 = FUN_00333670(local_34,local_2c[0],param_2,param_3,param_5);
                break;
              case 3:
                iVar4 = FUN_00333048();
                break;
              case 4:
              case 9:
                iVar4 = FUN_00332d58(local_34,local_2c[0],0,param_2,param_3,param_5);
                break;
              case 5:
              case 10:
                iVar4 = FUN_00332bcc(local_34,local_2c[0],0,param_2,param_3,param_5);
                break;
              case 6:
                iVar4 = FUN_00333300(local_34,local_2c[0],0,param_2,param_3,1,param_5);
                break;
              case 8:
                iVar4 = FUN_00333048(local_34,local_2c[0],0,param_2,param_3,1,param_5);
                break;
              default:
                avpriv_request_sample(param_1,"TIFF tag type (%u)");
                break;
              case 0xc:
                iVar4 = FUN_00332ecc(local_34,local_2c[0],0,param_2,param_3,param_5);
              }
              if (pcVar6 == (char *)0x0) {
                av_freep(local_2c);
              }
            }
            else {
              iVar4 = avpriv_exif_decode_ifd(param_1,param_2,param_3,param_4 + 1,param_5);
            }
            iVar5 = param_2[2];
            if (-1 < local_3c) {
              if (local_3c < param_2[1] - iVar5) {
                iVar5 = iVar5 + local_3c;
              }
              else {
                iVar5 = iVar5 + (param_2[1] - iVar5);
              }
            }
            *param_2 = iVar5;
            if (iVar4 < 0) {
              return iVar4;
            }
            iVar7 = iVar7 + 1;
            if (iVar1 == iVar7) break;
            goto LAB_000dff66;
          }
          if (-1 < local_3c) {
            if (local_3c < param_2[1] - iVar4) {
              iVar4 = iVar4 + local_3c;
            }
            else {
              iVar4 = iVar4 + (param_2[1] - iVar4);
            }
          }
          *param_2 = iVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar1 != iVar7);
    }
    iVar1 = FUN_00332b24(param_2,param_3);
  }
  return iVar1;
}
