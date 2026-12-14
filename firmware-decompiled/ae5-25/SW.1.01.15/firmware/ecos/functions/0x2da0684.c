// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "PE_UNKOWN[%d]"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02da0684
// 地址：0x2da0684
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da0684(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_gp;

  cVar4 = *(char *)(unaff_gp + -0x1e338);
  if (*(char *)(unaff_gp + -0x1e32b) != '\0') {
    cVar4 = *(char *)(unaff_gp + -0x1e32b);
  }
  if ((*(int *)(unaff_gp + -0x1defc) == 0xd34) || (*(int *)(unaff_gp + -0x1defc) == 0xd36)) {
    switch(param_1) {
    case -0x1d:
      uVar3 = 0x1c;
      break;
    case -0x1c:
      uVar3 = 0x1b;
      break;
    case -0x1b:
      uVar3 = 0x1a;
      break;
    case -0x1a:
      uVar3 = 0x19;
      break;
    case -0x19:
      uVar3 = 0x18;
      break;
    case -0x18:
      uVar3 = 0x17;
      break;
    case -0x17:
      uVar3 = 0x16;
      break;
    case -0x16:
      uVar3 = 0x15;
      break;
    case -0x15:
      uVar3 = 0x14;
      break;
    case -0x14:
      uVar3 = 0x13;
      break;
    case -0x13:
      uVar3 = 0x12;
      break;
    case -0x12:
      uVar3 = 0x11;
      break;
    case -0x11:
      uVar3 = 0x10;
      break;
    case -0x10:
      uVar3 = 0xf;
      break;
    case -0xf:
      uVar3 = 0xe;
      break;
    case -0xe:
      uVar3 = 0xd;
      break;
    case -0xd:
      uVar3 = 0xc;
      break;
    case -0xc:
      uVar3 = 0xb;
      break;
    case -0xb:
      uVar3 = 10;
      break;
    case -10:
      uVar3 = 9;
      break;
    case -9:
      uVar3 = 8;
      break;
    case -8:
      uVar3 = 7;
      break;
    case -7:
      uVar3 = 6;
      break;
    case -6:
      uVar3 = 5;
      break;
    case -5:
      uVar3 = 4;
      break;
    case -4:
      uVar3 = 3;
      break;
    case -3:
      uVar3 = 2;
      break;
    case -2:
      uVar3 = 1;
      break;
    default:
      if (param_1 != 1) {
        FUN_ram_02e6869e("PE_UNKOWN[%d]  ");
      }
      uVar3 = 0;
    }
    if (param_2 == 1) {
      pcVar1 = "E";
    }
    else {
      pcVar1 = (char *)(unaff_gp + -0x23b5c);
    }
    if (cVar4 == '\x01') {
      pcVar2 = "S";
    }
    else {
      pcVar2 = "P";
    }
    FUN_ram_02e6869e("P%s%s%02d  ",pcVar1,pcVar2,uVar3);
  }
  return;
}
