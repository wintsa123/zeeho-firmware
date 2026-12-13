// 功能：功能未能确认；输入设备的设置路径（input_set_capability），调用 input_alloc_absinfo、dump_stack。
// 名称：input_set_capability
// 地址：0xc05e60a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_set_capability(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  bVar4 = 0x14 < param_2 - 1;
  switch(param_2) {
  case 1:
    iVar3 = param_1 + 0x1c;
    break;
  case 2:
    iVar3 = param_1 + 0x7c;
    break;
  case 3:
    input_alloc_absinfo();
    bVar4 = true;
    if (*(int *)(param_1 + 0xec) == 0) {
      return;
    }
    iVar3 = param_1 + 0x80;
    break;
  case 4:
    iVar3 = param_1 + 0x88;
    break;
  case 5:
    iVar3 = param_1 + 0xa4;
    break;
  default:
    printk(&DAT_c077ab50,param_2,param_3);
    dump_stack();
    return;
  case 0x11:
    iVar3 = param_1 + 0x8c;
    break;
  case 0x12:
    iVar3 = param_1 + 0x90;
    break;
  case 0x15:
    iVar3 = param_1 + 0x94;
    break;
  case 0x16:
    goto switchD_c05e60b6_caseD_16;
  }
  uVar1 = param_3 + 0x1f & (int)param_3 >> 0x20;
  if (!bVar4) {
    uVar1 = param_3;
  }
  bVar4 = param_3 == 0;
  uVar2 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar2 = -(-param_3 & 0x1f);
  }
  *(uint *)(iVar3 + ((int)uVar1 >> 5) * 4) =
       *(uint *)(iVar3 + ((int)uVar1 >> 5) * 4) | 1 << (uVar2 & 0xff);
switchD_c05e60b6_caseD_16:
  uVar1 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (!bVar4) {
    uVar1 = param_2;
  }
  uVar2 = param_2 & 0x1f;
  if (-1 < (int)-param_2) {
    uVar2 = -(-param_2 & 0x1f);
  }
  *(uint *)(param_1 + 0x18 + ((int)uVar1 >> 5) * 4) =
       *(uint *)(param_1 + 0x18 + ((int)uVar1 >> 5) * 4) | 1 << (uVar2 & 0xff);
  return;
}
