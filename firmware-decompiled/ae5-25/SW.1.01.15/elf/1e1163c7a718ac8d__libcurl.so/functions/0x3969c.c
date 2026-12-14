// 功能：实现 curl_multi_setopt：处理相关业务逻辑；调用 FUN_00050644，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：curl_multi_setopt
// 地址：0x3969c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte curl_multi_setopt(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    bVar1 = 1;
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0xe1) & 4;
    if ((*(byte *)((int)param_1 + 0xe1) & 4) == 0) {
      if (param_2 < 0x2720) {
        if (param_2 < 0x2712) {
          switch(param_2) {
          case 3:
            bVar1 = 0;
            *(byte *)((int)param_1 + 0xe1) =
                 *(byte *)((int)param_1 + 0xe1) & 0xfe | (byte)((param_3 & 3) >> 1);
            break;
          default:
switchD_000396ee_caseD_4:
            return 6;
          case 6:
            bVar1 = 0;
            param_1[0x2e] = param_3;
            break;
          case 7:
            bVar1 = 0;
            param_1[0x2f] = param_3;
            break;
          case 8:
switchD_000396ee_caseD_8:
            return 0;
          case 0xd:
            bVar1 = 0;
            param_1[0x30] = param_3;
            break;
          case 0x10:
            if ((int)param_3 < 1) {
              param_3 = 100;
            }
            iVar2 = FUN_00050644(param_3);
            bVar1 = 0;
            param_1[0x35] = iVar2;
          }
        }
        else {
          switch(param_2) {
          case 0x2712:
            bVar1 = 0;
            param_1[0x12] = param_3;
            break;
          default:
            goto switchD_000396ee_caseD_4;
          case 0x2715:
            bVar1 = 0;
            param_1[0x32] = param_3;
            break;
          case 0x271b:
          case 0x271c:
            goto switchD_000396ee_caseD_8;
          case 0x271f:
            bVar1 = 0;
            param_1[0x14] = param_3;
          }
        }
      }
      else if (param_2 == 0x4e24) {
        param_1[0x31] = param_3;
      }
      else if (param_2 < 0x4e25) {
        if (param_2 != 0x4e21) {
          return 6;
        }
        param_1[0x11] = param_3;
      }
      else {
        if (param_2 != 0x4e2e) {
          if (param_2 - 0x7539 < 2) {
            bVar1 = 0;
          }
          else {
            bVar1 = 6;
          }
          return bVar1;
        }
        param_1[0x13] = param_3;
      }
    }
    else {
      bVar1 = 8;
    }
  }
  return bVar1;
}
