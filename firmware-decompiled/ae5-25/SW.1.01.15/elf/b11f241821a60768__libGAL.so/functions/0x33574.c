// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055554、LAB_0003375c，按多分支选择处理路径，读写参数对象字段，使用常量 0x140、0x2bd、0xfffffff3。
// 名称：FUN_00033574
// 地址：0x33574
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033574(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  if (0x140 < param_1) {
    if (param_1 == 0x2bd) {
      param_2 = param_2 << 0x18;
      goto switchD_00033598_caseD_d3;
    }
switchD_00033598_caseD_d2:
    DAT_00055554 = DAT_00055554 + 2;
    return 0xfffffff3;
  }
  if (param_1 < 0xcb) goto switchD_00033598_caseD_d2;
  switch(param_1) {
  case 0xcb:
    param_2 = param_2 & 0xf | (param_2 & 0xf00) << 8 | (param_2 & 0xf0) << 4 | 0xff000000;
    break;
  case 0xcc:
    param_2 = (param_2 & 0xf000) << 0xc | (param_2 & 0xf00) << 8 | param_2 & 0xf |
              (param_2 & 0xf0) << 4;
    break;
  case 0xcd:
    uVar1 = param_2 << 4;
    uVar2 = (param_2 & 0xff) >> 4;
    goto LAB_0003375c;
  case 0xce:
    param_2 = param_2 & 0x1f | (param_2 & 0x7c00) << 6 | (param_2 & 0x3e0) << 3 | 0xff000000;
    break;
  case 0xcf:
    param_2 = (param_2 & 0x8000) << 9 | (param_2 & 0x7c00) << 6 | param_2 & 0x1f |
              (param_2 & 0x3e0) << 3;
    break;
  case 0xd0:
    uVar1 = param_2 << 5;
    uVar2 = (param_2 & 0x3f) >> 1;
    goto LAB_00033696;
  case 0xd1:
    param_2 = param_2 & 0x1f | (param_2 & 0xf800) << 5 | (param_2 & 0x7e0) << 3 | 0xff000000;
    break;
  default:
    goto switchD_00033598_caseD_d2;
  case 0xd3:
  case 0xd4:
    break;
  case 0xd5:
  case 0xdf:
    param_2 = param_2 >> 8 & 0xff00 |
              (param_2 & 0xffff) >> 8 | param_2 << 0x18 | (param_2 >> 0x18) << 0x10;
    break;
  case 0xe0:
    param_2 = (param_2 & 0x3f) >> 1 | (param_2 & 0xf800) << 5 | (param_2 & 0x7c0) << 2 | 0xff000000;
    break;
  case 0xe1:
    param_2 = (param_2 & 0xf000) << 4 | param_2 & 0xf00 | (param_2 & 0xff) >> 4 | 0xff000000;
    break;
  case 300:
    param_2 = (param_2 & 0xfff) >> 8 | (param_2 & 0xf) << 0x10 | (param_2 & 0xf000) << 0xc |
              (param_2 & 0xf0) << 4;
    break;
  case 0x12d:
    param_2 = (param_2 & 0x7fff) >> 10 | (param_2 & 0x1f) << 0x10 | (param_2 & 0x8000) << 9 |
              (param_2 & 0x3e0) << 3;
    break;
  case 0x12e:
    param_2 = (param_2 & 0xffff) >> 0xb | (param_2 & 0x1f) << 0x10 | (param_2 & 0x7e0) << 3 |
              0xff000000;
    break;
  case 0x131:
  case 0x132:
    param_2 = param_2 & 0xff00 |
              (param_2 & 0xffffff) >> 0x10 | param_2 << 0x18 | (param_2 & 0xff) << 0x10;
    break;
  case 0x139:
    uVar1 = param_2 << 0xc;
    uVar2 = (param_2 & 0xffff) >> 0xc;
LAB_0003375c:
    param_2 = param_2 & 0xf00 | uVar2 | (param_2 & 0xf) << 0x18 | uVar1 & 0xf0000;
    break;
  case 0x13a:
    uVar1 = param_2 << 0xf;
    uVar2 = (param_2 & 0xffff) >> 0xb;
LAB_00033696:
    param_2 = uVar2 | (param_2 & 1) << 0x18 | uVar1 & 0x1f0000 | (param_2 & 0x7c0) << 2;
    break;
  case 0x13b:
  case 0x13c:
    param_2 = param_2 << 0x18 | param_2 >> 0x18 | (param_2 & 0xff00) << 8 | param_2 >> 8 & 0xff00;
    break;
  case 0x13d:
    param_2 = (param_2 & 0xfff) >> 8 | (param_2 & 0xf) << 0x10 | (param_2 & 0xf0) << 4 | 0xff000000;
    break;
  case 0x13e:
    param_2 = (param_2 & 0x7fff) >> 10 | (param_2 & 0x1f) << 0x10 | (param_2 & 0x3e0) << 3 |
              0xff000000;
    break;
  case 0x13f:
    param_2 = (param_2 & 0xf0) << 0xc | param_2 & 0xf00 | (param_2 & 0xffff) >> 0xc | 0xff000000;
    break;
  case 0x140:
    param_2 = (param_2 & 0xffff) >> 0xb | (param_2 & 0x3e) << 0xf | (param_2 & 0x7c0) << 2 |
              0xff000000;
  }
switchD_00033598_caseD_d3:
  DAT_00055554 = DAT_00055554 + 1;
  *param_3 = param_2;
  DAT_00055554 = DAT_00055554 + 1;
  return 0;
}
