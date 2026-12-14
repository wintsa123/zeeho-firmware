// 功能：实现 WebRtcVad_InitCore：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_00044d18、DAT_00044d60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcVad_InitCore
// 地址：0x2a4c2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_InitCore(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;

  *param_1 = 1;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  puVar1 = &DAT_00044d18;
  puVar2 = param_1 + 10;
  puVar5 = &DAT_00044d60;
  puVar6 = &DAT_00044d48;
  puVar7 = &DAT_00044d30;
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar1;
    puVar2[0xc] = *puVar7;
    puVar2[0x18] = *puVar6;
    puVar2[0x24] = *puVar5;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  } while (puVar3 != param_1 + 0x16);
  puVar1 = param_1 + 0x3e;
  do {
    puVar1[0x60] = 10000;
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while (param_1 + 0x9e != puVar2);
  *(undefined4 *)(param_1 + 0x106) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0xfe) = 0x6400640;
  *(undefined4 *)(param_1 + 0x100) = 0x6400640;
  *(undefined4 *)(param_1 + 0x102) = 0x6400640;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10e) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x112) = 0x40008;
    *(undefined4 *)(param_1 + 0x114) = 0xe0003;
    *(undefined4 *)(param_1 + 0x116) = 0x50007;
    *(undefined4 *)(param_1 + 0x118) = 0x150018;
    *(undefined4 *)(param_1 + 0x11a) = 0x390018;
    uVar4 = 0x390030;
  }
  else if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x112) = 0x40008;
    *(undefined4 *)(param_1 + 0x114) = 0xe0003;
    *(undefined4 *)(param_1 + 0x116) = 0x50007;
    *(undefined4 *)(param_1 + 0x118) = 0x200025;
    *(undefined4 *)(param_1 + 0x11a) = 0x640025;
    uVar4 = 0x640050;
  }
  else {
    *(undefined4 *)(param_1 + 0x116) = 0x30005;
    *(undefined4 *)(param_1 + 0x112) = 0x30006;
    *(undefined4 *)(param_1 + 0x114) = 0x90002;
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 0x118) = 0x4e0052;
      *(undefined4 *)(param_1 + 0x11a) = 0x11d0052;
      uVar4 = 0x11d0104;
    }
    else {
      *(undefined4 *)(param_1 + 0x118) = 0x5e005e;
      *(undefined4 *)(param_1 + 0x11a) = 0x44c005e;
      uVar4 = 0x44c041a;
    }
  }
  *(undefined4 *)(param_1 + 0x11c) = uVar4;
  param_1[0x11e] = 0x2a;
  return 0;
}
