// 功能：实现 ns_name_ntop：处理相关业务逻辑；调用 coprocessor_movefromRt，使用字符串 "0123456789"，并访问全局量 LAB_00016bf4，按多分支选择处理路径。
// 名称：ns_name_ntop
// 地址：0x16a98
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_name_ntop(u_char *param_1,char *param_2,size_t param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pbVar4 = (byte *)(param_2 + param_3);
  bVar2 = *param_1;
  pbVar9 = (byte *)param_2;
  if (bVar2 == 0) {
LAB_00016bf4:
    if (pbVar4 <= param_2) goto LAB_00016bdc;
    pbVar6 = (byte *)(param_2 + 1);
    *param_2 = '.';
  }
  else {
    do {
      pbVar8 = param_1 + 1;
      if ((bVar2 & 0xc0) == 0xc0) goto LAB_00016bdc;
      pbVar6 = pbVar9;
      if ((byte *)param_2 != pbVar9) {
        if (pbVar4 <= pbVar9) goto LAB_00016bdc;
        pbVar6 = pbVar9 + 1;
        *pbVar9 = 0x2e;
      }
      pbVar9 = (byte *)(uint)*param_1;
      if (((byte *)0x3f < pbVar9) ||
         (param_1 = pbVar8, pbVar1 = pbVar9, pbVar4 <= pbVar6 + (int)pbVar9)) goto LAB_00016bdc;
      for (; pbVar1 != (byte *)0x0; pbVar1 = pbVar8 + ((int)pbVar9 - (int)pbVar1)) {
        pbVar1 = param_1 + 1;
        bVar2 = *param_1;
        uVar3 = (uint)bVar2;
        switch(bVar2) {
        case 0x22:
        case 0x24:
        case 0x28:
        case 0x29:
        case 0x2e:
        case 0x3b:
        case 0x40:
        case 0x5c:
          if (pbVar4 <= pbVar6 + 1) goto LAB_00016bdc;
          pbVar7 = pbVar6 + 2;
          *pbVar6 = 0x5c;
          pbVar6[1] = bVar2;
          break;
        default:
          if (uVar3 - 0x21 < 0x5e) {
            if (pbVar4 <= pbVar6) goto LAB_00016bdc;
            pbVar7 = pbVar6 + 1;
            *pbVar6 = bVar2;
          }
          else {
            if (pbVar4 <= pbVar6 + 3) goto LAB_00016bdc;
            pbVar6[1] = "0123456789"[uVar3 / 100];
            *pbVar6 = 0x5c;
            pbVar7 = pbVar6 + 4;
            pbVar6[3] = "0123456789"[uVar3 % 10];
            pbVar6[2] = "0123456789"[(uVar3 % 100) / 10];
          }
        }
        pbVar6 = pbVar7;
        param_1 = pbVar1;
      }
      bVar2 = *param_1;
      pbVar9 = pbVar6;
    } while (bVar2 != 0);
    if ((byte *)param_2 == pbVar6) goto LAB_00016bf4;
  }
  if (pbVar6 < pbVar4) {
    *pbVar6 = 0;
    return (int)(pbVar6 + (1 - (int)param_2));
  }
LAB_00016bdc:
  puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar5 = 0x5a;
  return -1;
}
