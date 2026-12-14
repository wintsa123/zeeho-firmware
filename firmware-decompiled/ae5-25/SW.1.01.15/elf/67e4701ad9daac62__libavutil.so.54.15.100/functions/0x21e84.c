// 功能：实现 avpriv_set_systematic_pal2：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x10000、0x1000000。
// 名称：avpriv_set_systematic_pal2
// 地址：0x21e84
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 avpriv_set_systematic_pal2(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  piVar1 = (int *)(param_1 + -4);
  uVar3 = 0;
  while (param_2 - 8U < 0x11) {
    switch(param_2) {
    case 8:
      uVar2 = uVar3;
      uVar4 = uVar3;
      uVar5 = uVar3;
      break;
    default:
      goto switchD_00021e94_caseD_9;
    case 0x13:
      uVar2 = ((int)uVar3 >> 6) * 0x55;
      uVar4 = (uVar3 & 7) * 0x24;
      uVar5 = ((uVar3 & 0x3f) >> 3) * 0x24;
      break;
    case 0x15:
      uVar2 = ((int)uVar3 >> 3) * 0xff;
      uVar4 = (uVar3 & 1) * 0xff;
      uVar5 = ((uVar3 & 7) >> 1) * 0x55;
      break;
    case 0x16:
      uVar2 = (uVar3 & 3) * 0x55;
      uVar4 = ((int)uVar3 >> 5) * 0x24;
      uVar5 = ((uVar3 & 0x1f) >> 2) * 0x24;
      break;
    case 0x18:
      uVar2 = (uVar3 & 1) * 0xff;
      uVar4 = ((int)uVar3 >> 3) * 0xff;
      uVar5 = ((uVar3 & 7) >> 1) * 0x55;
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
    *piVar1 = uVar2 + uVar5 * 0x100 + uVar4 * 0x10000 + -0x1000000;
    if (uVar3 == 0x100) {
      return 0;
    }
  }
switchD_00021e94_caseD_9:
  return 0xffffffea;
}
