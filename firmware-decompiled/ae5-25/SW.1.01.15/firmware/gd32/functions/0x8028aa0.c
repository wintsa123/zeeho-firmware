// 功能：按类型分派来自 SoC 的通知消息，记录未知通知类型。
// 名称：FUN_08028aa0
// 地址：0x8028aa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08028aa0(undefined2 *param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x372,"commSocNotify->type:%d",*param_1);
    switch(*param_1) {
    case 0:
      FUN_08025fd0(2);
      break;
    case 1:
      FUN_08023790(0);
      break;
    case 2:
      FUN_08023580(0);
      break;
    case 3:
      FUN_08023680(0);
      break;
    case 4:
      FUN_08020bd8(1);
      break;
    case 5:
      FUN_08020bd8(0);
      FUN_08030c48();
      break;
    case 6:
      FUN_08020e20(0x28);
      break;
    case 7:
      FUN_080412f8(2);
      break;
    case 8:
      FUN_08041458(1);
      break;
    case 9:
      FUN_08041458(2);
      break;
    case 10:
      FUN_08041458(3);
      break;
    default:
      FUN_080206f0(1,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0x3be,"unknown commSocNotify:%d",*param_1);
      break;
    case 0xc:
      FUN_08023604(0);
      FUN_080236f0(0);
      break;
    case 0xe:
      break;
    case 0xf:
      FUN_080414b4();
      break;
    case 0x10:
      FUN_080484e0();
      break;
    case 0x11:
      FUN_08020bf0(1);
      break;
    case 0x12:
      FUN_08020bf0(0);
    }
  }
  else {
    FUN_080206f0(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x3c5,"socCommNotify:%d",param_2);
  }
  return;
}
