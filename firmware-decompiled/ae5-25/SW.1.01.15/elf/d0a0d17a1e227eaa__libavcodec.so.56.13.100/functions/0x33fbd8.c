// 功能：实现 avcodec_align_dimensions2：处理相关业务逻辑；调用 av_pix_fmt_desc_get，操作全局量 LAB_0033fd2c、LAB_0033fd32，按多分支选择处理路径，读写参数对象字段。
// 名称：avcodec_align_dimensions2
// 地址：0x33fbd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_align_dimensions2(int param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x8c));
  if (iVar1 == 0) {
    iVar1 = 1;
    iVar4 = 1;
  }
  else {
    iVar4 = 1 << *(sbyte *)(iVar1 + 5);
    iVar1 = 1 << *(sbyte *)(iVar1 + 6);
  }
  iVar5 = *(int *)(param_1 + 0x8c);
  if (0x77 < iVar5) {
    if (iVar5 < 0x13e) {
      if (0x12a < iVar5) goto switchD_0033fc10_caseD_0;
    }
    else if (iVar5 == 0x140) goto switchD_0033fc10_caseD_7;
switchD_0033fc10_caseD_9:
    iVar5 = *(int *)(param_1 + 0x30);
    uVar3 = -iVar1;
    goto joined_r0x0033fcf4;
  }
  switch(iVar5) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 8:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x11:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x77:
switchD_0033fc10_caseD_0:
    iVar5 = *(int *)(param_1 + 0x30);
    uVar3 = 0xffffffe0;
    iVar1 = 0x20;
    iVar4 = 0x10;
    goto joined_r0x0033fcf4;
  case 2:
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 0x2c) {
LAB_0033fd2c:
      uVar3 = 0xfffffffc;
      iVar1 = 4;
LAB_0033fd32:
      uVar2 = uVar3;
      iVar4 = iVar1;
      goto LAB_0033fcaa;
    }
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0x30);
    if (1 < iVar5 - 0x36U) break;
    iVar1 = 4;
    uVar3 = 0xfffffffc;
    iVar4 = 4;
    goto joined_r0x0033fcf4;
  case 6:
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 0x17) {
      uVar3 = 0xffffffc0;
      iVar1 = 0x40;
      goto LAB_0033fd32;
    }
    break;
  case 7:
  case 0x12:
switchD_0033fc10_caseD_7:
    iVar5 = *(int *)(param_1 + 0x30);
    uVar3 = 0xfffffff8;
    iVar1 = 8;
    iVar4 = 0x20;
    goto joined_r0x0033fcf4;
  default:
    goto switchD_0033fc10_caseD_9;
  case 0xb:
  case 0x13:
  case 0x16:
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 0x2c || iVar5 == 0x32) {
      iVar4 = 4;
      iVar1 = iVar4;
    }
    if (iVar5 == 0x96) {
      uVar3 = 0xfffffff8;
      iVar1 = 8;
      goto LAB_0033fd32;
    }
    break;
  case 0x2e:
    iVar5 = *(int *)(param_1 + 0x30);
    if (iVar5 == 0x2b) goto LAB_0033fd2c;
  }
  uVar3 = -iVar1;
joined_r0x0033fcf4:
  if ((iVar5 - 0x89U < 2) && (iVar4 < 8)) {
    iVar4 = 8;
  }
  uVar2 = -iVar4;
LAB_0033fcaa:
  *param_2 = (*param_2 + iVar4) - 1 & uVar2;
  uVar3 = (iVar1 + *param_3) - 1 & uVar3;
  *param_3 = uVar3;
  if ((*(int *)(param_1 + 0x30) == 0x1c) || (*(int *)(param_1 + 800) != 0)) {
    *param_3 = uVar3 + 2;
  }
  *param_4 = 8;
  param_4[1] = 8;
  param_4[2] = 8;
  param_4[3] = 8;
  return;
}
