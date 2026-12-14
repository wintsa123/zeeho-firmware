// 功能：格式化 /dev/kmsg 扩展正文：逐字节处理日志文本，把不可打印字符转义为 \xNN 形式写入 escape 缓冲。
// 名称：msg_print_ext_body
// 地址：0xc043c344
// 组件：Linux
// 反编译器：Ghidra 12.2

int msg_print_ext_body(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;

  pbVar7 = param_1 + param_2;
  if (param_6 == 0) {
    pbVar8 = param_1;
  }
  else {
    pbVar6 = (byte *)(param_5 + -1);
    pbVar9 = pbVar6 + param_6;
    pbVar5 = param_1;
    do {
      while( true ) {
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
        if (bVar1 - 0x20 < 0x5f && bVar1 != 0x5c) break;
        iVar3 = scnprintf(pbVar5,(int)pbVar7 - (int)pbVar5,"\\x%02x");
        pbVar8 = pbVar5 + iVar3;
        pbVar5 = pbVar5 + iVar3;
        if (pbVar9 == pbVar6) goto LAB_c043c3ac;
      }
      pbVar8 = pbVar5;
      if (pbVar5 < pbVar7) {
        pbVar8 = pbVar5 + 1;
        *pbVar5 = bVar1;
      }
      pbVar5 = pbVar8;
    } while (pbVar9 != pbVar6);
  }
LAB_c043c3ac:
  pbVar6 = pbVar8;
  if (pbVar8 < pbVar7) {
    pbVar6 = pbVar8 + 1;
    *pbVar8 = 10;
  }
  pbVar8 = pbVar6;
  if (param_4 != 0) {
    bVar2 = true;
    pbVar8 = (byte *)(param_3 + -1);
    do {
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar4 = (uint)bVar1;
      if (bVar2) {
        if (pbVar6 < pbVar7) {
          *pbVar6 = 0x20;
          pbVar6 = pbVar6 + 1;
          goto LAB_c043c3e2;
        }
        if (uVar4 != 0) {
          if (0x5e < uVar4 - 0x20 || uVar4 == 0x5c) goto LAB_c043c442;
LAB_c043c43e:
          bVar2 = false;
        }
      }
      else {
LAB_c043c3e2:
        if (uVar4 == 0) {
          if (pbVar6 < pbVar7) {
            bVar2 = true;
            *pbVar6 = 10;
            pbVar6 = pbVar6 + 1;
          }
          else {
            bVar2 = true;
          }
        }
        else if (uVar4 - 0x20 < 0x5f && uVar4 != 0x5c) {
          if (pbVar7 <= pbVar6) goto LAB_c043c43e;
          *pbVar6 = bVar1;
          bVar2 = false;
          pbVar6 = pbVar6 + 1;
        }
        else {
LAB_c043c442:
          iVar3 = scnprintf(pbVar6,(int)pbVar7 - (int)pbVar6,"\\x%02x");
          bVar2 = false;
          pbVar6 = pbVar6 + iVar3;
        }
      }
    } while ((byte *)(param_4 + param_3 + -1) != pbVar8);
    pbVar8 = pbVar6;
    if (pbVar6 < pbVar7) {
      pbVar8 = pbVar6 + 1;
      *pbVar6 = 10;
    }
  }
  return (int)pbVar8 - (int)param_1;
}
