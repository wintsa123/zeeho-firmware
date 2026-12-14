// 功能：实现 DICbkHander：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::DICbkHander、__android_log_print、system、DataDiscMount、DataDiscUmount，使用字符串 "DiscPlayerServer"，并访问全局量 LAB_00037f98，按多分支选择处理路径。
// 名称：DICbkHander
// 地址：0x37f38
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DICbkHander(unsigned int*) */

void spdiscplayer::DiscPlayer::DICbkHander(uint *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  uint uVar2;

  switch(*in_r1) {
  case 0x1018:
    param_1[0x136] = param_1[0x135];
    uVar2 = 5;
    break;
  case 0x1019:
    param_1[0x136] = param_1[0x135];
    uVar2 = 6;
    break;
  default:
    goto switchD_00037f4a_caseD_101a;
  case 0x101c:
    param_1[0x136] = param_1[0x135];
    uVar2 = 2;
    break;
  case 0x101e:
    param_1[0x136] = param_1[0x135];
    param_1[0x135] = 1;
    goto LAB_00037f98;
  case 0x1020:
    __android_log_print(3,"DiscPlayerServer",
                        "[fn_name]:[%s], [line]: %d DMN_EVENT_DATA_DISC_INSERED\n","DICbkHander",
                        0x1a8);
    param_1[0x136] = param_1[0x135];
    param_1[0x135] = 0;
    *(undefined1 *)(param_1 + 0x137) = 1;
    iVar1 = system("test -d /media/cdrom/");
    if (iVar1 != 0) {
      system("mkdir /media/cdrom");
    }
    DataDiscMount();
    return;
  case 0x1022:
    __android_log_print(3,"DiscPlayerServer",
                        "[fn_name]:[%s], [line]: %d DMN_EVENT_UNKNOW_DISC_INSERTED\n","DICbkHander",
                        0x197);
    param_1[0x136] = param_1[0x135];
    param_1[0x135] = 0xb;
    *(undefined1 *)(param_1 + 0x137) = 1;
    iVar1 = system("test -d /media/cdrom/");
    if (iVar1 != 0) {
      system("mkdir /media/cdrom");
    }
    iVar1 = DataDiscMount();
    if (iVar1 == 0) {
      uVar2 = param_1[0x135];
      param_1[0x135] = 0;
      param_1[0x136] = uVar2;
      *(undefined1 *)(param_1 + 0x137) = 1;
      *in_r1 = 0x1020;
      return;
    }
    return;
  case 0x1023:
    param_1[0x136] = param_1[0x135];
    uVar2 = 0xc;
    break;
  case 0x1028:
    __android_log_print(3,"DiscPlayerServer",
                        "[fn_name]:[%s], [line]: %d DMN_EVENT_DI_DEVICE_NOT_EXIST\n","DICbkHander",
                        0x1bd);
    if (param_1[0x135] != 0) {
      return;
    }
    DataDiscUmount();
  case 0x1025:
    param_1[0x136] = param_1[0x135];
    uVar2 = 0xb;
  }
  param_1[0x135] = uVar2;
LAB_00037f98:
  *(undefined1 *)(param_1 + 0x137) = 1;
switchD_00037f4a_caseD_101a:
  return;
}
