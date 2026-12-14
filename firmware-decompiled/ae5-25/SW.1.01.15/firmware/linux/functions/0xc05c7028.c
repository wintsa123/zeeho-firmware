// 功能：显示端点轮询间隔：按端点类型与设备速度把 bInterval 换算为毫秒或帧数并带 s 后缀。
// 名称：interval_show
// 地址：0xc05c7028
// 组件：Linux
// 反编译器：Ghidra 12.2

void interval_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uchar param3;

  iVar1 = *(int *)(param_1 + -8);
  bVar3 = *(byte *)(iVar1 + 3) & 3;
  if (bVar3 == 2) {
    if ((*(int *)(*(int *)(param_1 + -4) + 0x1c) == 3) && (-1 < *(char *)(iVar1 + 2))) {
LAB_c05c70d2:
      uVar2 = (uint)*(byte *)(iVar1 + 6);
LAB_c05c70d4:
      iVar1 = 0x7d;
      goto LAB_c05c7072;
    }
LAB_c05c704c:
    uVar2 = 0;
  }
  else {
    if (bVar3 == 3) {
      if (*(int *)(*(int *)(param_1 + -4) + 0x1c) == 3) {
        uVar2 = 1 << (*(byte *)(iVar1 + 6) - 1 & 0xff);
        goto LAB_c05c70d4;
      }
      uVar2 = (uint)*(byte *)(iVar1 + 6);
      iVar1 = 1000;
    }
    else {
      if (bVar3 != 1) {
        if (*(int *)(*(int *)(param_1 + -4) + 0x1c) == 3) goto LAB_c05c70d2;
        goto LAB_c05c704c;
      }
      uVar2 = 1 << (*(byte *)(iVar1 + 6) - 1 & 0xff);
      if (*(int *)(*(int *)(param_1 + -4) + 0x1c) == 3) {
        iVar1 = 0x7d;
      }
      else {
        iVar1 = 1000;
      }
    }
LAB_c05c7072:
    uVar2 = uVar2 * iVar1;
    if (0x418937 < (uVar2 * 0x26e978d5 >> 3 | uVar2 * -0x60000000)) {
      param3 = 'u';
      goto LAB_c05c7050;
    }
    uVar2 = uVar2 / 1000;
  }
  param3 = 'm';
LAB_c05c7050:
  sprintf(param_3,"%d%cs\n",uVar2,param3);
  return;
}
