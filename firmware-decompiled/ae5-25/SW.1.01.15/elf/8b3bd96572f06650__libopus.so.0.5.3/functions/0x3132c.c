// 功能：实现 opus_decoder_ctl：处理相关业务逻辑；调用 FUN_00019698、FUN_00020178，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：opus_decoder_ctl
// 地址：0x3132c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 opus_decoder_ctl(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = param_1[1];
  switch(param_2) {
  case 0xfa9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0xd];
      return 0;
    }
    break;
  default:
    return 0xfffffffb;
  case 0xfbc:
    param_1[0xc] = 0;
    param_1[0xd] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0xe] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0xf] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x10] = 0;
    param_1[0x11] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[0x12] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x13] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    FUN_00019698(*param_1 + (int)param_1,0xfbc);
    FUN_00020178((int)param_1 + iVar1);
    param_1[0xc] = param_1[2];
    param_1[0x10] = param_1[3] / 400;
    return 0;
  case 0xfbd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[3];
      return 0;
    }
    break;
  case 0xfbf:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x13];
      return 0;
    }
    break;
  case 0xfc1:
    if (param_3 != (int *)0x0) {
      if (param_1[0xf] == 0x3ea) {
        FUN_00019698(*param_1 + (int)param_1,0xfc1);
        return 0;
      }
      *param_3 = param_1[9];
      return 0;
    }
    break;
  case 0xfc2:
    if ((Elf32_Ehdr *)(param_3 + 0x2000) < &Elf32_Ehdr_00010000) {
      param_1[10] = (int)param_3;
      return 0;
    }
    break;
  case 0xfc7:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x12];
      return 0;
    }
    break;
  case 0xfcd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[10];
      return 0;
    }
  }
  return 0xffffffff;
}
