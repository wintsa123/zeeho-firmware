// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_mime_init、curl_mime_subparts、curl_mime_addpart、FUN_00025768、curl_mime_headers，操作全局量 LAB_0002587a、LAB_0002586c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000257dc
// 地址：0x257dc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000257dc(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;

  iVar4 = curl_mime_init();
  if (iVar4 == 0) {
LAB_0002587a:
    iVar5 = 0x1b;
  }
  else {
    iVar5 = curl_mime_subparts(param_2,iVar4);
    bVar2 = iVar5 == 0 && param_3 != (int *)0x0;
    bVar1 = bVar2;
    while (bVar1) {
      if (param_3[9] == 0) {
        iVar7 = iVar4;
      }
      else {
        iVar6 = curl_mime_addpart(iVar4);
        if (iVar6 == 0) goto LAB_0002587a;
        iVar5 = FUN_00025768(iVar6,param_3[1],param_3[2]);
        if (iVar5 != 0) goto LAB_0002586c;
        iVar7 = curl_mime_init(param_1);
        if (iVar7 == 0) goto LAB_0002587a;
        iVar5 = curl_mime_subparts(iVar6,iVar7);
        if (iVar5 != 0) goto LAB_0002586c;
      }
      piVar11 = param_3;
      do {
        iVar6 = curl_mime_addpart(iVar7);
        if (iVar6 == 0) goto LAB_0002587a;
        iVar8 = curl_mime_headers(iVar6,piVar11[8],0);
        iVar5 = iVar8;
        if (((iVar8 != 0) || ((piVar11[7] != 0 && (iVar5 = curl_mime_type(iVar6), iVar5 != 0)))) ||
           ((param_3[9] == 0 && (iVar5 = FUN_00025768(iVar6,param_3[1],param_3[2]), iVar5 != 0))))
        goto LAB_0002586c;
        uVar9 = param_3[10];
        iVar5 = param_3[4];
        if ((int)(uVar9 << 0x18) < 0) {
          iVar5 = param_3[0xe];
          iVar10 = param_3[0xf];
        }
        else {
          iVar10 = iVar5 >> 0x1f;
        }
        if ((uVar9 & 3) == 0) {
          if ((int)(uVar9 << 0x1b) < 0) {
            iVar5 = param_3[6];
            if (iVar5 == 0) {
              iVar5 = -1;
            }
            iVar5 = curl_mime_data(iVar6,param_3[5],iVar5);
          }
          else {
            if ((int)(uVar9 << 0x19) < 0) {
              if (iVar5 == 0 && iVar10 == 0) {
                iVar5 = -1;
                iVar10 = -1;
              }
              iVar5 = curl_mime_data_cb(iVar6,param_4,iVar5,iVar10,param_4,0,0,param_3[0xc]);
              goto joined_r0x00025992;
            }
            if (iVar5 == 0 && iVar10 == 0) {
              iVar5 = -1;
            }
            iVar5 = curl_mime_data(iVar6,param_3[3],iVar5);
          }
          if (iVar5 != 0) goto LAB_0002586c;
        }
        else {
          if ((*(char *)piVar11[3] == '-') && (((char *)piVar11[3])[1] == '\0')) {
            iVar5 = curl_mime_data_cb(iVar6,fread,0xffffffff,0xffffffff,fread,fseek,0,stdin);
          }
          else {
            iVar5 = curl_mime_filedata(iVar6);
          }
          if (iVar5 != 0) goto LAB_0002586c;
          if (param_3[10] << 0x1e < 0) {
            iVar5 = curl_mime_filename(iVar6,0);
joined_r0x00025992:
            if (iVar5 != 0) goto LAB_0002586c;
          }
        }
        if ((param_3[0xb] == 0) || ((param_3[9] == 0 && ((param_3[10] & 0x51U) == 0)))) {
          bVar1 = bVar2;
        }
        else {
          iVar8 = curl_mime_filename(iVar6);
          bVar1 = iVar8 == 0;
        }
        piVar11 = (int *)piVar11[9];
        bVar3 = bVar1;
        if (piVar11 == (int *)0x0) {
          bVar3 = false;
        }
      } while (bVar3);
      param_3 = (int *)*param_3;
      if (param_3 == (int *)0x0) {
        bVar1 = false;
      }
      iVar5 = iVar8;
    }
    if (iVar5 == 0) {
      return 0;
    }
  }
LAB_0002586c:
  FUN_00035f90(param_2);
  return iVar5;
}
