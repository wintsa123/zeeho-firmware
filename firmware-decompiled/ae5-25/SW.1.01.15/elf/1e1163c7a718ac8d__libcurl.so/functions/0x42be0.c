// 功能：实现 curl_share_setopt：处理相关业务逻辑；调用 FUN_00020300、FUN_0001d1b0、FUN_0002cae4、FUN_000202b0、FUN_0002cb0c，操作全局量 DAT_00075880、DAT_00075874，按多分支选择处理路径，读写参数对象字段。
// 名称：curl_share_setopt
// 地址：0x42be0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 curl_share_setopt(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) || (*param_1 != 0x7e117a1e)) {
    return 3;
  }
  if (param_1[2] != 0) {
    return 2;
  }
  uVar2 = 0;
  switch(param_2) {
  case 1:
    switch(param_3) {
    case 2:
      if (param_1[0x17] == 0) {
        iVar1 = FUN_00020300(0,0,0,1);
        param_1[0x17] = iVar1;
joined_r0x00042d28:
        if (iVar1 == 0) {
          return 4;
        }
      }
      break;
    case 3:
      break;
    case 4:
      if (param_1[0x19] == 0) {
        param_1[0x1a] = 8;
        iVar1 = (*DAT_00075880)(8,100);
        param_1[0x1b] = 0;
        param_1[0x19] = iVar1;
        goto joined_r0x00042d28;
      }
      break;
    case 5:
      iVar1 = FUN_0001d1b0(param_1 + 6,0x67);
      if (iVar1 != 0) {
        return 4;
      }
      break;
    case 6:
      return 5;
    case 7:
      if (param_1[0x18] == 0) {
        iVar1 = FUN_0002cae4();
        param_1[0x18] = iVar1;
        goto joined_r0x00042d28;
      }
      break;
    default:
      goto switchD_00042c0c_default;
    }
    param_1[1] = param_1[1] | 1 << (param_3 & 0xff);
    break;
  case 2:
    param_1[1] = param_1[1] & ~(1 << (param_3 & 0xff));
    switch(param_3) {
    case 2:
      if (param_1[0x17] != 0) {
        FUN_000202b0();
        param_1[0x17] = 0;
      }
      break;
    case 3:
    case 5:
      break;
    case 4:
      (*DAT_00075874)(param_1[0x19]);
      param_1[0x19] = 0;
      break;
    default:
      goto switchD_00042c0c_default;
    case 7:
      if (param_1[0x18] != 0) {
        FUN_0002cb0c(param_1 + 0x18);
      }
    }
    break;
  case 3:
    param_1[3] = param_3;
    break;
  case 4:
    param_1[4] = param_3;
    break;
  case 5:
    param_1[5] = param_3;
    break;
  default:
switchD_00042c0c_default:
    uVar2 = 1;
  }
  return uVar2;
}
