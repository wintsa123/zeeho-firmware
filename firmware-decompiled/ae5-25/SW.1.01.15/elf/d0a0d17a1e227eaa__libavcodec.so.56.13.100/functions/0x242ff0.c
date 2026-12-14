// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "internal error in cmp function selection "，并访问全局量 LAB_00241944_1，按多分支选择处理路径。
// 名称：FUN_00242ff0
// 地址：0x242ff0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00242ff0(undefined4 *param_1,undefined4 *param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = 0;
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_2[4] = 0;
  param_2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  do {
    switch(param_3) {
    case 0:
      param_2[iVar1] = param_1[1];
      break;
    case 1:
      param_2[iVar1] = param_1[7];
      break;
    case 2:
      param_2[iVar1] = param_1[0xd];
      break;
    case 3:
      param_2[iVar1] = param_1[0x13];
      break;
    case 4:
      param_2[iVar1] = param_1[0x19];
      break;
    case 5:
      param_2[iVar1] = param_1[0x1f];
      break;
    case 6:
      param_2[iVar1] = param_1[0x25];
      break;
    case 7:
      param_2[iVar1] = &LAB_00241944_1;
      break;
    case 8:
      param_2[iVar1] = param_1[0x2b];
      break;
    case 9:
      param_2[iVar1] = param_1[0x31];
      break;
    case 10:
      param_2[iVar1] = param_1[0x37];
      break;
    case 0xb:
      param_2[iVar1] = param_1[0x3d];
      break;
    case 0xc:
      param_2[iVar1] = param_1[0x43];
      break;
    case 0xd:
      param_2[iVar1] = param_1[0x49];
      break;
    case 0xe:
      param_2[iVar1] = param_1[0x4f];
      break;
    default:
      av_log(0,0x10,"internal error in cmp function selection\n");
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 != 6);
  return;
}
