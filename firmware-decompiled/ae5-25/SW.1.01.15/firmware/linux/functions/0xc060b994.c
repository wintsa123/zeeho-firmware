// 功能：导出单个 HID report field 的完整属性：物理/逻辑/应用 usage、usage 列表、逻辑与物理最小最大值、单位与指数、size/count/offset/flags。
// 名称：hid_dump_field
// 地址：0xc060b994
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_dump_field(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (*param_1 != 0) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Physical(");
    hid_resolv_usage(*param_1,param_3);
    seq_printf(param_3,")\n");
  }
  if (param_1[1] != 0) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Logical(");
    hid_resolv_usage(param_1[1],param_3);
    seq_printf(param_3,")\n");
  }
  if (param_1[2] != 0) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Application(");
    hid_resolv_usage(param_1[2],param_3);
    seq_printf(param_3,")\n");
  }
  seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
  seq_printf(param_3,"Usage(%d)\n",param_1[4]);
  if (param_1[4] != 0) {
    uVar4 = 0;
    do {
      seq_printf(param_3,&DAT_c074fd5c,param_2 + 2,&DAT_c07556d8);
      iVar3 = uVar4 * 0x14;
      uVar4 = uVar4 + 1;
      hid_resolv_usage(*(undefined4 *)(param_1[3] + iVar3),param_3);
      seq_printf(param_3,"\n");
    } while (uVar4 < (uint)param_1[4]);
  }
  if (param_1[0xb] != param_1[0xc]) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Logical Minimum(%d)\n",param_1[0xb]);
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Logical Maximum(%d)\n",param_1[0xc]);
  }
  if (param_1[0xd] != param_1[0xe]) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Physical Minimum(%d)\n",param_1[0xd]);
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Physical Maximum(%d)\n",param_1[0xe]);
  }
  if (param_1[0xf] != 0) {
    seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
    seq_printf(param_3,"Unit Exponent(%d)\n",param_1[0xf]);
  }
  uVar4 = param_1[0x10];
  if (uVar4 != 0) {
    uVar6 = uVar4 & 0xf;
    if (uVar6 < 5) {
      seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
      seq_printf(param_3,"Unit(%s : ",(&PTR_DAT_c06f60dc)[uVar6]);
      iVar5 = 1;
      iVar3 = 0;
      do {
        uVar4 = uVar4 >> 4;
        if ((uVar4 & 0xf) != 0) {
          if (0 < iVar3) {
            seq_printf(param_3,"*");
          }
          seq_printf(param_3,"%s",(&PTR_DAT_c06f60f0)[uVar6 * 8 + iVar5]);
          uVar1 = uVar4 & 7;
          if ((uVar4 & 0xf) == 1) {
            iVar3 = iVar3 + 1;
          }
          else {
            if ((int)(uVar4 << 0x1c) < 0) {
              uVar1 = uVar1 | 0xfffffff8;
            }
            seq_printf(param_3,&DAT_c077e854,uVar1);
            iVar3 = iVar3 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      seq_printf(param_3,")\n");
    }
    else {
      seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
      seq_printf(param_3,"Unit(Invalid)\n");
    }
  }
  seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
  seq_printf(param_3,"Report Size(%u)\n",param_1[7]);
  seq_printf(param_3,&DAT_c074fd5c,param_2);
  seq_printf(param_3,"Report Count(%u)\n",param_1[8]);
  seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
  seq_printf(param_3,"Report Offset(%u)\n",param_1[6]);
  seq_printf(param_3,&DAT_c074fd5c,param_2,&DAT_c07556d8);
  seq_printf(param_3,"Flags( ");
  uVar4 = param_1[5];
  pcVar2 = "Constant ";
  if ((uVar4 & 1) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "Variable ";
  if ((uVar4 & 2) == 0) {
    pcVar2 = "Array ";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "Relative ";
  if ((uVar4 & 4) == 0) {
    pcVar2 = "Absolute ";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "Wrap ";
  if ((uVar4 & 8) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "NonLinear ";
  if ((uVar4 & 0x10) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "NoPreferredState ";
  if ((uVar4 & 0x20) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "NullState ";
  if ((uVar4 & 0x40) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "Volatile ";
  if ((uVar4 & 0x80) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  pcVar2 = "BufferedByte ";
  if ((uVar4 & 0x100) == 0) {
    pcVar2 = "";
  }
  seq_printf(param_3,"%s",pcVar2);
  seq_printf(param_3,")\n");
  return;
}
