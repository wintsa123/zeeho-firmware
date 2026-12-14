// 功能：实现 mbedtls_x509_get_time：查询、读取或获取所需数据；调用 mbedtls_asn1_get_len、FUN_00025880、FUN_00038844，操作全局量 LAB_00025a54，按多分支选择处理路径，读写参数对象字段。
// 名称：mbedtls_x509_get_time
// 地址：0x25a20
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_get_time(undefined4 *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint local_1c;

  pcVar2 = (char *)*param_1;
  if ((int)(param_2 - (int)pcVar2) < 1) {
    return -0x2460;
  }
  if (*pcVar2 == '\x17') {
    iVar4 = 2;
  }
  else {
    if (*pcVar2 != '\x18') {
      return -0x2462;
    }
    iVar4 = 4;
  }
  *param_1 = pcVar2 + 1;
  local_1c = param_2;
  iVar1 = mbedtls_asn1_get_len(param_1,param_2,&local_1c,pcVar2 + 1,param_1);
  uVar3 = local_1c;
  if (iVar1 != 0) {
    return iVar1 + -0x2400;
  }
  if (iVar4 + 8U <= local_1c) {
    iVar1 = FUN_00025880(param_1,iVar4,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iVar4 == 2) {
      if ((int)*param_3 < 0x32) {
        *param_3 = *param_3 + 100;
      }
      *param_3 = *param_3 + 0x76c;
    }
    iVar1 = FUN_00025880(param_1,2,param_3 + 1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00025880(param_1,2,param_3 + 2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00025880(param_1,2,param_3 + 3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00025880(param_1,2,param_3 + 4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar4 = uVar3 - iVar4;
    if (1 < iVar4 - 8U) {
      iVar1 = FUN_00025880(param_1,2,param_3 + 5);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (iVar4 == 0xb) {
        if (*(char *)*param_1 != 'Z') {
          return -0x2400;
        }
        *param_1 = (char *)*param_1 + 1;
      }
      else if (iVar4 != 10) {
        return -0x2400;
      }
      uVar3 = *param_3;
      if ((((uVar3 < 10000) && (param_3[3] < 0x18)) && (param_3[4] < 0x3c)) && (param_3[5] < 0x3c))
      {
        switch(param_3[1]) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 0xc:
          iVar4 = 0x1f;
          break;
        case 2:
          if (((uVar3 & 3) == 0) && (FUN_00038844(uVar3,100), extraout_r1 != 0)) {
            iVar4 = 0x1d;
          }
          else {
            FUN_00038844(uVar3,400);
            if (extraout_r1_00 == 0) {
              iVar4 = 0x1d;
            }
            else {
              iVar4 = 0x1c;
            }
          }
          break;
        case 4:
        case 6:
        case 9:
        case 0xb:
          iVar4 = 0x1e;
          break;
        default:
          goto LAB_00025a54;
        }
        if (0 < (int)param_3[2]) {
          if (iVar4 < (int)param_3[2]) {
            return -0x2400;
          }
          return 0;
        }
      }
    }
  }
LAB_00025a54:
  return -0x2400;
}
