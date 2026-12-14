// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d9be52、LAB_ram_02d9bf0e，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0x7f000000、0xfffffffe。
// 名称：FUN_ram_02d9bdec
// 地址：0x2d9bdec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9bdec(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 0x14);
  if ((iVar3 == 0) && (iVar2 == 0)) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x7f000000;
  if ((iVar3 == 0) || ((*param_2 & 0xf7) != 0x11)) goto switchD_ram_02d9be30_default;
  switch(param_2[1]) {
  case 0x21:
    uVar4 = 0xfffffffe;
    break;
  case 0x22:
    uVar4 = 0xff008000;
    goto LAB_ram_02d9be52;
  case 0x23:
    uVar4 = 0xfc020002;
    break;
  case 0x24:
    uVar4 = 0xff0000ff;
    goto LAB_ram_02d9be52;
  case 0x25:
    uVar4 = 0xfc0003fe;
    break;
  case 0x26:
    uVar4 = 0xff00ffff;
    goto LAB_ram_02d9be52;
  case 0x27:
    uVar4 = 0xfc03fffe;
    break;
  case 0x28:
    uVar4 = 0xffff0000;
    goto LAB_ram_02d9be52;
  case 0x29:
    uVar4 = 0xfffc0002;
    break;
  case 0x2a:
    uVar4 = 0xffffff00;
    goto LAB_ram_02d9be52;
  case 0x2b:
    uVar4 = 0xfffffc02;
    break;
  case 0x2c:
    uVar4 = 0xffff00ff;
LAB_ram_02d9be52:
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    goto switchD_ram_02d9be30_default;
  case 0x2d:
    uVar4 = 0xfffc03fe;
    break;
  case 0x2e:
    uVar4 = 1;
    break;
  case 0x2f:
    uVar4 = 3;
    break;
  default:
    goto switchD_ram_02d9be30_default;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar4;
switchD_ram_02d9be30_default:
  if (iVar2 == 0) {
    return 1;
  }
  if ((*param_2 & 0xf7) != 0x10) goto switchD_ram_02d9bed2_default;
  switch(param_2[1]) {
  case 0x20:
    iVar2 = -1;
    break;
  case 0x21:
    iVar2 = 0x7ffff000;
    goto LAB_ram_02d9bf0e;
  case 0x22:
    iVar2 = -0xff8000;
    break;
  case 0x23:
    iVar2 = 0x7f008000;
    break;
  case 0x24:
    iVar2 = -0x1000000;
    goto LAB_ram_02d9bf3a;
  case 0x25:
    iVar2 = 0x7f000000;
    goto LAB_ram_02d9bf3a;
  case 0x26:
    iVar2 = -0xff1000;
    goto LAB_ram_02d9bf0e;
  case 0x27:
    iVar2 = 0x7f00f000;
LAB_ram_02d9bf0e:
    iVar2 = iVar2 + 0xfff;
    break;
  case 0x28:
    iVar2 = -0x10000;
    break;
  case 0x29:
    iVar2 = 0x7fff0000;
    break;
  case 0x2a:
    iVar2 = -0x100;
    break;
  case 0x2b:
    iVar2 = 0x7fffff00;
    break;
  case 0x2c:
    iVar2 = -0xff01;
    break;
  case 0x2d:
    iVar2 = 0x7fff0000;
LAB_ram_02d9bf3a:
    iVar2 = iVar2 + 0xff;
    break;
  default:
    goto switchD_ram_02d9bed2_default;
  }
  *(int *)(param_1 + 0x18) = iVar2;
switchD_ram_02d9bed2_default:
  if ((*param_2 & 0xf7) == 0x17) {
    bVar1 = param_2[1];
    if (bVar1 == 0x2e) {
      *(undefined4 *)(param_1 + 0x10) = 0xff000000;
    }
    else if (bVar1 == 0x2f) {
      *(undefined4 *)(param_1 + 0x14) = 0xfc000002;
    }
    else if (bVar1 == 0x2d) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return 1;
}
