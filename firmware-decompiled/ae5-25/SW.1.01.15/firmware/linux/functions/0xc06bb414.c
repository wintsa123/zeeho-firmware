// 功能：按IPv6 xfrm_tmpl初始化模板解析属性：设置模式、地址族、ID、reqid与算法字段。
// 名称：xfrm6_init_temprop
// 地址：0xc06bb414
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_init_temprop(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar1 = param_2[5];
  *(undefined4 *)(param_1 + 0x2c) = param_2[4];
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  if (*(int *)(param_1 + 0x28) == 0 &&
      ((*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x1c) == 0) &&
      *(int *)(param_1 + 0x24) == 0)) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *(undefined4 *)(param_1 + 0x1c) = *param_3;
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar3;
  }
  uVar1 = param_2[7];
  uVar2 = param_2[8];
  uVar3 = param_2[9];
  *(undefined4 *)(param_1 + 0x9c) = param_2[6];
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(undefined4 *)(param_1 + 0xa8) = uVar3;
  if (*(int *)(param_1 + 0xa8) == 0 &&
      ((*(int *)(param_1 + 0x9c) == 0 && *(int *)(param_1 + 0xa0) == 0) &&
      *(int *)(param_1 + 0xa4) == 0)) {
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    *(undefined4 *)(param_1 + 0x9c) = *param_4;
    *(undefined4 *)(param_1 + 0xa0) = uVar1;
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
    *(undefined4 *)(param_1 + 0xa8) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x94) = *(undefined1 *)(param_2 + 0xc);
  uVar1 = param_2[0xb];
  *(undefined2 *)(param_1 + 0x9a) = 10;
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return;
}
