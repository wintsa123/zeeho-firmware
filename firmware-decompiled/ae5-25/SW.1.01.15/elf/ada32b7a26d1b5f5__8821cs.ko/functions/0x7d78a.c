// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_desc_rate_to_bitrate，操作全局量 LAB_0007d7de、LAB_0007d81c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007d78a
// 地址：0x7d78a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0007d78a(undefined4 param_1,byte *param_2,int param_3,int param_4,char param_5)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;

  *param_2 = 0;
  uVar2 = param_3 - 0xcU & 0xff;
  if (uVar2 < 0x20) {
    if (param_4 != 0) {
      uVar3 = 0;
      goto LAB_0007d7de;
    }
LAB_0007d81c:
    if (uVar2 == 0) {
      uVar1 = rtw_desc_rate_to_bitrate(0);
      *(undefined2 *)(param_2 + 2) = uVar1;
    }
    else {
      *param_2 = *param_2 | 1;
      bVar7 = 0;
      if (param_5 != '\0') {
        bVar7 = 3;
      }
      param_2[5] = bVar7;
      param_2[1] = (byte)uVar2;
    }
  }
  else {
    if ((param_3 - 0x2cU & 0xff) < 0x28) {
      uVar3 = (param_3 + -0x2c) % 10;
      uVar2 = uVar3 & 0xff;
      bVar7 = (byte)uVar3;
      uVar5 = (param_3 + -0x2c) / 10 + 1;
      uVar3 = uVar5 & 0xff;
      bVar4 = (byte)uVar5;
      if (param_4 != 0) goto LAB_0007d7de;
    }
    else {
      uVar2 = 0;
      uVar3 = 0;
      if (param_4 == 0) {
        uVar2 = 0;
        goto LAB_0007d81c;
      }
LAB_0007d7de:
      bVar7 = (byte)uVar2;
      bVar4 = (byte)uVar3;
      *param_2 = 4;
      if (uVar3 == 0) goto LAB_0007d81c;
    }
    *param_2 = *param_2 | 2;
    if (param_5 == '\x03') {
      bVar6 = 5;
    }
    else if (param_5 == '\x02') {
      bVar6 = 4;
    }
    else if (param_5 == '\x01') {
      bVar6 = 3;
    }
    else {
      bVar6 = 0;
    }
    param_2[5] = bVar6;
    param_2[4] = bVar4;
    param_2[1] = bVar7;
  }
  return;
}
